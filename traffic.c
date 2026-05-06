#include <stdio.h>
#include <stdlib.h>

#define MAX_ROADS 20
#define MAX_INTERSECTIONS 10
#define MAX_VEHICLES 100

typedef enum { NORMAL, EMERGENCY } VehicleType; 
typedef enum { RED, GREEN } SignalState;
//VehicleType has NORMAL and EMERGENCY
//enum assigns integers
//NORMAL is 0 and EMERGENCY is 1
//typedef ensures that we dont need to write keyword enum again when declaring an enum element
//no need to give enum VehicleType car = NORMAL;
//just give VehicleType car = NORMAL this is enough

// ---------------- STRUCTURES ---------------- //

typedef struct {
    int roadID; //Unique identifier for the road
    int capacity; //Maximum number of vehicles the road can hold
    int currentVehicleCount;
    int maxSpeed; //Maximum allowed speed on that road
    int congestionThreshold; //maximum number of vehicles allowed before traffic is considered heavy (less than capacity)
    float avgSpeed; //Average speed of vehicles currently on the road
    int connectedToIntersection; //Store the ID number of the intersection to which the road is connected to
} Road;
//struct ensures each road has roadID,capacity,currentVehicleCount,maxSpeed,congestionThreshold,avgSpeed,
//and connectedToIntersection
//Road is the name of the struct
//there could be several roads like R1,R2,R3 etc. in Road struct each having all the sub - elements
//when declaring struct element just give Road R1; no need of keyword struct
//R1.roadID gives roadID of R1 road.

typedef struct {
    int vehicleID;
    int entryTime; //Time at which the vehicle entered the system
                   //entryTime = 5  (entered at time = 5 seconds)
    int sourceRoad; //Stores the ID of starting road
    int destinationRoad; //Stores the target road ID
    int maxSpeed; //Maximum speed this vehicle can go
    int currentSpeed; //Current speed of the vehicle
    VehicleType type; //this is a enum variable since we used typedef dont need to give enum
                      //Each vehicle has a subelement called type, and it can only be NORMAL or EMERGENCY
                      //type is a enum variable which can be NORMAL or EMERGENCY
    int waitingTime; //How long the vehicle has been waiting eg:waitingTime = 30 seconds
                     //A bigger position value = further ahead on the road
    float position; //Indicates how far it has traveled from the starting of the road eg:position = 45.5  (meters or percentage of road)
    int isActive; //Whether the vehicle is currently active in simulation
                  //isActive = 1 if that vehicle is active in the system 
                  //isActive = 0 if that vehicle is Not active (removed/reached destination)
} Vehicle;

typedef struct {
    int intersectionID; //Unique ID for each intersection
    int signalCycle; //how long a signal stays in ONE state (RED or GREEN)
    int timeRemaining; //how many seconds are left before the current signal changes to the next state
    SignalState signalState;//enum variable signalState could be RED or GREEN
} Intersection;

// ---------------- GLOBALS ---------------- //

Road roads[MAX_ROADS]; //MAX_ROADS is a macro defined 
                       //global array of size 20
                       //roads is an array of 20 elements, where each element is of type struct Road, 
                       //and each element contains members like roadID, capacity, etc.
Intersection intersections[MAX_INTERSECTIONS]; //global array of size 10
                        //intersections is an array of 10 elements, where each element is of type struct Intersection, 
                       //and each element contains members like intersectionID, signalCycle, etc.
Vehicle vehicles[MAX_VEHICLES]; //global array of size 100
                        //vehicles is an array of 100 elements, where each element is of type struct Vehicle, 
                       //and each element contains members like vehicleID, entryTime, etc.

int totalRoads = 0, totalIntersections = 0, totalVehicles = 0;
int totalTimeSteps = 20; //simulation runs for 20 steps

// ---------------- INITIALIZATION ---------------- //

void initializeRoads(int n) {   //fn to create n roads
    totalRoads = n;             //total number of roads is n
    for (int i = 0; i < n; i++) {
        roads[i].roadID = i; //so inside roads there are 20 array elements each of struct Road type 
                             //to initialise roadID of each of the roads roads[i] results in 
                             //first roads[0] gives fiirst array element now roads[0].roadID = 0 means the roadID of the first road is given as 0                  
        roads[i].capacity = 10;
        roads[i].maxSpeed = 40;
        roads[i].currentVehicleCount = 0; //initially empty
        roads[i].congestionThreshold = 7; //all roads have constant congestionThreshold = 7,after 7 vehicles → traffic slows
        roads[i].connectedToIntersection = i % 3; //It gives remainder when divided by 3:
                                                  // i =0,1,2,0,1,2
                                                  //It distributes roads across 3 intersections
    }
}

void initializeIntersections(int m) {   //Creates m signals
    totalIntersections = m;             //total number of intersections is m
    for (int i = 0; i < m; i++) {
        intersections[i].intersectionID = i;
        intersections[i].signalCycle = 5;
        intersections[i].timeRemaining = 5;
        intersections[i].signalState = (i % 2 == 0) ? GREEN : RED; //ternary if operator used
                                                                   //if i is even signalstate of that road is GREEN
                                                                   //if i is odd signalstate of that road is RED
                                                                   //goes to GREEN,RED,GREEN,RED etc.
    }
}

void initializeVehicles(int num) {  //Creates num vehicles
    totalVehicles = num;            //total number of vehicles is m
    for (int i = 0; i < num; i++) {
        vehicles[i].vehicleID = i;          //rand() % n means it generates random number from 0 to n-1
        vehicles[i].entryTime = rand() % 5; //Random time between 0 and 4
                                            //Vehicle enters simulation at time: at 0s OR 1s OR 2s OR 3s OR 4s
                                            //Vehicle 0 → entryTime = at 2s
                                            //Vehicle 1 → entryTime = at 0s
                                            //Vehicle 1 enters earlier than Vehicle 0
        vehicles[i].sourceRoad = rand() % totalRoads; //totalRoads is global varaiable
                                                      //so u can access it here
                                                      //random id for source road generated between 0 to n-1 (both inclusive)
        vehicles[i].destinationRoad = rand() % totalRoads;
        vehicles[i].maxSpeed = 30 + rand() % 20;  //Speed between 30 and 49
                                                  //rand() % 20 → gives 0 to 19
                                                  //+30 → gives 30 to 49
        vehicles[i].currentSpeed = 0;
        vehicles[i].type = (rand() % 10 == 0) ? EMERGENCY : NORMAL; //10% chance emergency
                                                                    //0,1,2,3 ... 10 generated 
                                                                    //only if 0 generated it is EMERGENCY vehicle
                                                                    //thus 0 out of 0 to 9 is 10% chance
        vehicles[i].waitingTime = 0;
        vehicles[i].position = 0.0; //A bigger position value = further ahead on the road
        vehicles[i].isActive = 0;  //vehicle is initially not yet entered the system
    }
}

// ---------------- SIGNAL ---------------- //

void updateSignals() {   //we do this at every time step
                        //signals are present in each intersection
                       //so iterate through all the itersections to update the signal at each of the intersections
    for (int i = 0; i < totalIntersections; i++) {
        intersections[i].timeRemaining--; //time for which the signal is going to last has to decrease by 1 sec for every time step 
        if (intersections[i].timeRemaining <= 0) { //If timer reaches 0 or below means that signal will no longer last and we need to change to new signal
                                                   //Signal must change now
            intersections[i].signalState =
                (intersections[i].signalState == GREEN) ? RED : GREEN;  //if (signal == GREEN)
                                                                            //signal = RED;
                                                                        //else
                                                                            //signal = GREEN;
            intersections[i].timeRemaining = intersections[i].signalCycle;
            //After changing signal → reset timer
            //timeRemaining is now changed to total time for which the the new state lasts for
        }
    }
}

// ---------------- ADD VEHICLES ---------------- //

void addVehicles(int currentTime) {  //currentTime = “What time is it right now in the simulation?”, currentTime is the nth time step
    for (int i = 0; i < totalVehicles; i++) {  //totalVehicles is global all doing operations for all vehicles using for loop
        if (vehicles[i].entryTime == currentTime && !vehicles[i].isActive) {
            //vehicles[i].entryTime varies from 0 to 4 
            //If vehicle is not active currently(0)→ add it immediately !(0) is 1
            /*entryTime varies from 0 to 4 say once it is 0 
            so if say currentTime (ie.time step) is 2 that vehicle should not be added 
            say entryTime is 2 once and currentTime is 2 then that vehicle alone enters 
            without the condition all currently inactive vehicles enter and bomabard the road*/
            int r = vehicles[i].sourceRoad;
            //Store which road the vehicle wants to enter
            if (roads[r].currentVehicleCount < roads[r].capacity) { //number of vehicles currently prsentt in the road is less than capacity then 
                // include that vehicle, increase number of vehicles on road by 1
                //activate the vehicle to 1 and sayy its at starting of road position = 0.0
                //and initially set like Vehicle starts moving at full speed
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
//vehicleIdx means Index (position) of a vehicle in the vehicles[] array
//This function checks:
//“Can the given vehicle move forward safely, or is another vehicle too close in front?”
//returns 1 if path clear
//returns 0 if path not clear
    for (int j = 0; j < totalVehicles; j++) { //u are checking for each vehicle to compare with our vehicle vehicleIDx
        if (vehicles[j].isActive && ///only compare with a vehicle that is active
            vehicleIdx != j && //Avoid comparing the vehicle with itself.
            vehicles[j].sourceRoad == vehicles[vehicleIdx].sourceRoad) {//Only check vehicles on the same road.
                                                                        //Vehicles on different roads don’t matter.
            if (vehicles[j].position > vehicles[vehicleIdx].position &&
                (vehicles[j].position - vehicles[vehicleIdx].position) < 0.05) {
                //vehicles[j].position > vehicles[vehicleIdx].position means Vehicle j is in front of vehicleIdx
                //(vehicles[j].position - vehicles[vehicleIdx].position) < 0.05 means Distance between them is less than 0.05 units
                //If BOTH are true;There is a vehicle ahead And it's too close , So movement is NOT safe
                return 0;
            }
        }
    }
    return 1; //no such vehicle found in front and too close to our vehicle so path is clear
}

// ---------------- MOVE VEHICLES ---------------- //

void moveVehicles(int currentTime) {
/*At a given currentTime, this function:

Updates speed
Checks safety
Checks traffic signals
Moves vehicles
Handles road switching / congestion*/
    for (int i = 0; i < totalVehicles; i++) { //we process each vehicle one by one

        if (!vehicles[i].isActive || vehicles[i].entryTime > currentTime)
        //If vehicle is not active → ignore that particular vehicle
        //If its entryTime is in the future → ignore that particular vehicle
            continue; //u cant move this one, go check next vehicle

        int r = vehicles[i].sourceRoad; //r = current road ID
        int interIdx = roads[r].connectedToIntersection; //interIdx = intersection ID this road is connected to

        // Congestion effect
        if (roads[r].currentVehicleCount > roads[r].congestionThreshold) { //checking current road condition
            vehicles[i].currentSpeed = vehicles[i].maxSpeed * 0.5;   //crowded so reduce speed of vehicle
        } else {
            vehicles[i].currentSpeed = vehicles[i].maxSpeed;  //not crowded so vehicle can move with max speed
        }

        // Safe distance
        if (!isPathClear(i)) { //if the fn isPathClear returns 0(that is path not clear) then !0 is 1 so if block executed
            vehicles[i].currentSpeed = 0; //path not clear so vehice is brought to stop
            vehicles[i].waitingTime++; //path not clear vehicle stopped so waiting time is incresed by 1
            continue;  //u cant move this vehicle, go check next vehicle
        }

        // Signal check
        if (vehicles[i].position >= 0.9 &&
            intersections[interIdx].signalState == RED) {
        //Vehicle is near intersection (position ≥ 0.9) and
        //Signal is RED
            if (vehicles[i].type != EMERGENCY) { //if vehicle is normal
                vehicles[i].currentSpeed = 0; //speed comes to 0 as Stop at red signal
                vehicles[i].waitingTime++; //waiting time increases
                continue; //u cant move this vehicle, go to check next vehicle
            } 
            else //emergency vehicle
            {
                printf("Time %d: Emergency Vehicle %d bypassing RED at Intersection %d\n",
                    currentTime, vehicles[i].vehicleID, interIdx); //Ignore red signal, Continue moving
            }
        }

        // Move in same road
        vehicles[i].position += vehicles[i].currentSpeed * 0.002; //surpasses all three if blocks so u can 
                                                                  //now move it
        //distance = speed * time 
        //update original position + distance
        //0.002 is a scaling factor to keep movement small per time step 

        // Transition to next road/ Spillback
        if (vehicles[i].position >= 1.0) { //Vehicle reached end of road
            int nextRoad = (r + 1) % totalRoads; //Decide next road
                                                 //Moves in a circular road system
                                                 //If last road → goes back to road 0

            if (roads[nextRoad].currentVehicleCount < roads[nextRoad].capacity) { //Next road has space
                if (roads[r].currentVehicleCount > 0) //to ensure number of vehicles on current road wont become negative
                    roads[r].currentVehicleCount--; //Leaves current road
                                                    //so vehicle count in previous road decreases by 1

                roads[nextRoad].currentVehicleCount++; //Enters next road
                                                    //so vehicle count in next road increases by 1

                vehicles[i].sourceRoad = nextRoad; //denoting that now currently in nextRoad
                vehicles[i].position = 0; //just entered new road
                                          //position in new road is 0.0
            } else { //next road has no space
                vehicles[i].position = 1.0; //vehicle is at end of first road itself not moved to next road
                vehicles[i].waitingTime++; //waiting time has been increased by 1
            }
        }
    }
}

// ---------------- DISPLAY ---------------- //

void displayStatus(int step) { //Prints the current state of the system at a given time step
    printf("\n--- TIME STEP %d ---\n", step);

    for (int i = 0; i < totalRoads; i++) {
        printf("Road %d: %d/%d vehicles | Signal: %s\n",
               roads[i].roadID,
               roads[i].currentVehicleCount,
               roads[i].capacity,
               (intersections[roads[i].connectedToIntersection].signalState == GREEN)
                   ? "GREEN" : "RED");
                   //%s could be GREEN or RED
                   //roads[i].connectedToIntersection gives intersection ID
                   //intersections[intersection ID].signalState gives whether signal is GREEN or RED
                   //if GREEN print GREEN else print RED
    }
}

// ---------------- MAIN ---------------- //

int main() {
    srand(42); //rand() is used to generate random numbers
               //srand() makes sure that the same random numbers are generated every time u run the program
               //srand(42) this 42 denotes a particular sequence of numbers which is generated by rand() function
               //only that sequence is generated every time
    initializeRoads(5); //5 roads created
    initializeIntersections(3); //3 intersections created
    initializeVehicles(15); //15 vehicles created

    for (int t = 0; t < totalTimeSteps; t++) { //t < 20 (runs 20 times) t is time step
        updateSignals();
        addVehicles(t);
        moveVehicles(t);
        displayStatus(t);
    }

    return 0;
}