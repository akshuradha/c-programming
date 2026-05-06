/*
while (n>0)
{
    d = n % 10;
    sum += d;
    n = n /10;
}
*/
#include <stdio.h>
int main()
{
    int num;
    int sum = 0;
    float avg;
    int k = 0;
    while (1)
    {
        printf("Enter num: ");
        scanf("%d",&num);
        if (num != 0)
        {
            sum += num;
            k++;
        }
        else
        {
            printf("You have entered zero\n");
            break;
        }
    }
    printf("Sum: %d\n",sum);
    printf("Avg: %.2f",(float)sum/k);
    return 0;
}