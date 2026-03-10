/*#include <stdio.h>
int main()
{
    float dist;
    int spd1 = 40;
    int spd2 = 55;
    float t1,t2;
    float T;
    float half;
    printf("Enter distance between the two cities in miles: ");
    scanf("%f",&dist);
    half = dist/2;
    t1 = half/spd1;
    t2 = half/spd2;
    T = t1 + t2;
    printf("The total time taken is %.2f hours",T);
    return 0;
}*/

/*#include <stdio.h>
int main()
{
    float S;
    float x1;
    float x2;
    float T;
    float a;
    printf("Distance between the two cities: ");
    scanf("%f",&S);
    printf("Speed of first train: ");
    scanf("%f",&x1);
    printf("Speed of second train: ");
    scanf("%f",&x2);
    T = S/(x1+x2);
    a = T * x1;
    printf("Distance of meeting point from first city is %.2f",a);
    return 0;
}*/

/*#include <stdio.h>
int main()
{
    int P;
    int B;
    int total;
    float prob;
    printf("Enter number of purple clips: ");
    scanf("%d",&P);
    printf("Enter number of brown clips: ");
    scanf("%d",&B);
    total = P + B;
    prob = ((float)B/total) * ((float)P/(total-1));
    printf("Probability is %.2f",prob);
    return 0;
}*/

/*#include <stdio.h>
int main()
{
    int amount;
    int n500, n200, n100, n50, n10;
    int remaining;

    printf("Enter amount: ");
    scanf("%d", &amount);

    remaining = amount;

    n500 = remaining / 500;
    remaining %= 500;

    n200 = remaining / 200;
    remaining %= 200;

    n100 = remaining / 100;
    remaining %= 100;

    n50 = remaining / 50;
    remaining %= 50;

    n10 = remaining / 10;
    remaining %= 10;

    printf("500 notes: %d\n", n500);
    printf("200 notes: %d\n", n200);
    printf("100 notes: %d\n", n100);
    printf("50 notes: %d\n", n50);
    printf("10 notes: %d\n", n10);

    printf("Maximum achievable amount: %d\n", amount - remaining);
    printf("Remaining amount: %d\n", remaining);

    return 0;
}*/

#include <stdio.h>
#include <math.h>

int main()
{
    float l, b, h;
    float coverage;
    float price_per_litre;
    float area;
    int litres;

    float amount;
    float discount, discounted_total;
    float tax, total_amount;

    printf("Enter length of room (m): ");
    scanf("%f", &l);

    printf("Enter breadth of room (m): ");
    scanf("%f", &b);

    printf("Enter height of room (m): ");
    scanf("%f", &h);

    printf("Enter paint coverage (sq.m per litre): ");
    scanf("%f", &coverage);

    printf("Enter cost per litre of paint: ");
    scanf("%f", &price_per_litre);

    area = 2*h*l + 2*h*b + l*b;

    litres = ceil(area / coverage);

    amount = litres * price_per_litre;
    discount = 0.10 * amount;              
    discounted_total = amount - discount;
    tax = 0.18 * discounted_total;        
    total_amount = discounted_total + tax;

    printf("Quantity sold (litres): %d\n", litres);
    printf("Price per litre: %.2f\n", price_per_litre);
    printf("Amount: %.2f\n", amount);
    printf("Discount: %.2f\n", discount);
    printf("Discounted total: %.2f\n", discounted_total);
    printf("Tax: %.2f\n", tax);
    printf("Total amount payable: %.2f\n", total_amount);

    return 0;
}
/*#include <stdio.h>

int main()
{
    int a, b, temp;
    int diff_before, diff_after;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    // Difference before swapping
    diff_before = a - b;
    printf("Difference before swapping (a - b): %d\n", diff_before);

    // Swapping
    temp = a;
    a = b;
    b = temp;

    // Difference after swapping
    diff_after = a - b;
    printf("Difference after swapping (a - b): %d\n", diff_after);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int a, b, c;
    int max1, min1;
    int largest, smallest;
    float result;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    // Extract digits
    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    // Find largest digit
    max1 = (a + b + abs(a - b)) / 2;  //finding maximum among a and b
    largest = (max1 + c + abs(max1 - c)) / 2;  //finding maximum among max1 and c

    // Find smallest digit
    min1 = (a + b - abs(a - b)) / 2;  //finding minimum among a and b
    smallest = (min1 + c - abs(min1 - c)) / 2;  //finding minimum among min1 and c

    // Division
    result = (float)largest / smallest;

    printf("Largest digit = %d\n", largest);
    printf("Smallest digit = %d\n", smallest);
    printf("Result (largest / smallest) = %.2f\n", result);

    return 0;
}
#include <stdio.h>

int main()
{
    int octal, decimal;
    int a, b;
    int d1, d2;

    // Octal to Decimal
    printf("Enter a two-digit octal number: ");
    scanf("%d", &octal);

    a = octal / 10;   // first digit
    b = octal % 10;   // second digit

    decimal = a * 8 + b;

    printf("Decimal equivalent = %d\n", decimal);

    // Decimal to Octal
    d2 = decimal % 8;
    d1 = decimal / 8;

    printf("Octal equivalent = %d%d\n", d1, d2);

    return 0;
}
#include <stdio.h>

int main()
{
    int totalSeconds;
    int hours, minutes, seconds;

    printf("Enter time in seconds: ");
    scanf("%d", &totalSeconds);

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = (totalSeconds % 3600) % 60;

    printf("Time in hh:mm:ss format = %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}*/