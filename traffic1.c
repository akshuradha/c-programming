#include <stdio.h>
#include <stdlib.h>

#define MAX_ROADS 20
#define MAX_INTERSECTIONS 10
#define MAX_VEHICLES 100

typedef enum { NORMAL, EMERGENCY } VehicleType;
typedef enum { RED, GREEN } SignalState;

// ---------------- STRUCTURES ---------------- //

typedef struct {
    int roadID;
    int capacity;
    int currentVehicleCount;
    int maxSpeed;
    int congestionThreshold;
    float avgSpeed;
    int connectedToIntersection;
} Road;

typedef struct {
    int vehicleID;
    int entryTime;
    int sourceRoad;
    int destinationRoad;
    int maxSpeed;
    int currentSpeed;
    VehicleType type;
    int waitingTime;
    float position;
    int isActive;
} Vehicle;

typedef struct {
    int intersectionID;
    int signalCycle;
    int timeRemaining;
    SignalState signalState;
} Intersection;

// ---------------- GLOBALS ---------------- //

Road roads[MAX_ROADS];
Intersection intersections[MAX_INTERSECTIONS];
Vehicle vehicles[MAX_VEHICLES];

int totalRoads = 0, totalIntersections = 0, totalVehicles = 0;
int totalTimeSteps = 20;

// ---------------- INITIALIZATION ---------------- //

void initializeRoads(int n) {
    totalRoads = n;
    for (int i = 0; i < n; i++) {
        roads[i].roadID = i;
        roads[i].capacity = 10;
        roads[i].maxSpeed = 40;
        roads[i].currentVehicleCount = 0;
        roads[i].congestionThreshold = 7;
        roads[i].connectedToIntersection = i % 3;
    }
}

void initializeIntersections(int m) {
    totalIntersections = m;
    for (int i = 0; i < m; i++) {
        intersections[i].intersectionID = i;
        intersections[i].signalCycle = 5;
        intersections[i].timeRemaining = 5;
        intersections[i].signalState = (i % 2 == 0) ? GREEN : RED;
    }
}

void initializeVehicles(int num) {
    totalVehicles = num;
    for (int i = 0; i < num; i++) {
        vehicles[i].vehicleID = i;
        vehicles[i].entryTime = rand() % 5;
        vehicles[i].sourceRoad = rand() % totalRoads;
        vehicles[i].destinationRoad = rand() % totalRoads;
        vehicles[i].maxSpeed = 30 + rand() % 20;
        vehicles[i].currentSpeed = 0;
        vehicles[i].type = (rand() % 10 == 0) ? EMERGENCY : NORMAL;
        vehicles[i].waitingTime = 0;
        vehicles[i].position = 0.0;
        vehicles[i].isActive = 0;
    }
}

// ---------------- SIGNAL ---------------- //

void updateSignals() {
    for (int i = 0; i < totalIntersections; i++) {
        intersections[i].timeRemaining--;
        if (intersections[i].timeRemaining <= 0) {
            intersections[i].signalState =
                (intersections[i].signalState == GREEN) ? RED : GREEN;
            intersections[i].timeRemaining = intersections[i].signalCycle;
        }
    }
}

// ---------------- ADD VEHICLES ---------------- //

void addVehicles(int currentTime) {
    for (int i = 0; i < totalVehicles; i++) {
        if (vehicles[i].entryTime == currentTime && !vehicles[i].isActive) {
            int r = vehicles[i].sourceRoad;

            if (roads[r].currentVehicleCount < roads[r].capacity) {
                roads[r].currentVehicleCount++;
                vehicles[i].isActive = 1;
                vehicles[i].position = 0.0;
                vehicles[i].currentSpeed = vehicles[i].maxSpeed;

                printf("Time %d: Vehicle %d added to Road %d\n",
                       currentTime, vehicles[i].vehicleID, r);
            }
        }
    }
}

// ---------------- SAFE DISTANCE ---------------- //

int isPathClear(int vehicleIdx) {
    for (int j = 0; j < totalVehicles; j++) {
        if (vehicles[j].isActive &&
            vehicleIdx != j &&
            vehicles[j].sourceRoad == vehicles[vehicleIdx].sourceRoad) {

            if (vehicles[j].position > vehicles[vehicleIdx].position &&
                (vehicles[j].position - vehicles[vehicleIdx].position) < 0.05) {
                return 0;
            }
        }
    }
    return 1;
}

// ---------------- MOVE VEHICLES ---------------- //

void moveVehicles(int currentTime) {
    for (int i = 0; i < totalVehicles; i++) {

        if (!vehicles[i].isActive || vehicles[i].entryTime > currentTime)
            continue;

        int r = vehicles[i].sourceRoad;
        int interIdx = roads[r].connectedToIntersection;

        // Congestion effect
        if (roads[r].currentVehicleCount > roads[r].congestionThreshold) {
            vehicles[i].currentSpeed = vehicles[i].maxSpeed * 0.5;
        } else {
            vehicles[i].currentSpeed = vehicles[i].maxSpeed;
        }

        // Safe distance
        if (!isPathClear(i)) {
            vehicles[i].currentSpeed = 0;
            vehicles[i].waitingTime++;
            continue;
        }

        // Signal check
        if (vehicles[i].position >= 0.9 &&
            intersections[interIdx].signalState == RED) {

            if (vehicles[i].type != EMERGENCY) {
                vehicles[i].currentSpeed = 0;
                vehicles[i].waitingTime++;
                continue;
            } else {
                printf("Time %d: Emergency Vehicle %d bypassing RED at Intersection %d\n",
                       currentTime, vehicles[i].vehicleID, interIdx);
            }
        }

        // Move
        vehicles[i].position += vehicles[i].currentSpeed * 0.002;

        // Transition / Spillback
        if (vehicles[i].position >= 1.0) {
            int nextRoad = (r + 1) % totalRoads;

            if (roads[nextRoad].currentVehicleCount < roads[nextRoad].capacity) {
                if (roads[r].currentVehicleCount > 0)
                    roads[r].currentVehicleCount--;

                roads[nextRoad].currentVehicleCount++;

                vehicles[i].sourceRoad = nextRoad;
                vehicles[i].position = 0;
            } else {
                vehicles[i].position = 1.0;
                vehicles[i].waitingTime++;
            }
        }
    }
}

// ---------------- DISPLAY ---------------- //

void displayStatus(int step) {
    printf("\n--- TIME STEP %d ---\n", step);

    for (int i = 0; i < totalRoads; i++) {
        printf("Road %d: %d/%d vehicles | Signal: %s\n",
               roads[i].roadID,
               roads[i].currentVehicleCount,
               roads[i].capacity,
               (intersections[roads[i].connectedToIntersection].signalState == GREEN)
                   ? "GREEN" : "RED");
    }
}

// ---------------- MAIN ---------------- //

int main() {
    srand(42);

    initializeRoads(5);
    initializeIntersections(3);
    initializeVehicles(15);

    for (int t = 0; t < totalTimeSteps; t++) {
        updateSignals();
        addVehicles(t);
        moveVehicles(t);
        displayStatus(t);
    }

    return 0;
}