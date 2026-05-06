/*#include <stdio.h>

int main()
{
    int n,m,r;
    printf("Enter 3 numbers: ");
    scanf("%d%d%d",&n,&m,&r);
    printf("%d and %d and %d",n,m,r);
    return 0;
}*/
//#include <stdio.h>

/*int main() {
    printf("char: %d\n", sizeof(char));
    printf("int: %d\n", sizeof(int));
    printf("float: %d\n", sizeof(float));
    printf("double: %d\n", sizeof(double));
    printf("long int: %d\n", sizeof(long int));
    return 0;
}*/
/*#include <math.h>
int main()
{
    printf("%d",(int)round(1.5));
    return 0;
}*/
/*
Write a program to prompt the user to enter a number continuously until
the user enters a 0. Calculate the sum and average of the numbers
entered.*/
/*#include <stdio.h>
int main()
{
    int k = 0;
    int sum = 0;
    float avg;
    int a;
    while (1)
    {
        printf("Enter a number: ");
        scanf("%d",&a);
        if (a == 0)
        {
            break;
        }
        else
        {
            sum += a;
            k += 1;
        }
    }
    avg = (float)sum / k;
    printf("%d",sum);
    printf("%f",avg);
    return 0;
}*/
//to find max and min of three numbers 
/*#include <stdio.h>
#include <math.h>
int main()
{
    int a = 4;
    int b = 3;
    int c = 5;
    int max = a;
    if (b > max)
    {
        max = b;
    }
    if (c >max)
    {
        max = c;
    }
    printf("%d\n",max);
    if (max == a)
    {   
        if (b * b + c * c == a * a)
        {
            printf("Pythagoras\n");
        }
        else
        {
            printf("No");
        }
    }
    else if (max == b)
    {
        if (a * a + c * c == b * b)
        {
            printf("Pythagoras\n");
        }
        else
        {
            printf("No");
        }
    }
    else
    {   
        if ( a * a + b * b == c * c)
        {
            printf("Pythagoras\n");
        }
        else
        {
            printf("No");
        }
    }
    return 0;*/
    /*printf("%d\n",max);
    int min = a;
    if (b < min)
    {
        min = b;
    }
    if (c < min)
    {
        min = c;
    }
    printf("%d",min);
    return 0;*/

/*#include <stdio.h>
int main()
{
    int initial_loan = 250;
    int monthly_pay = 150;
    int month = 0;
    while (1)
    {
        initial_loan = initial_loan - monthly_pay;
        month++;
        printf("Month: %d Remaining: %d\n",month,initial_loan);
        if (initial_loan <= 0)
        {
            printf("Loan paid\n");
            break;
        }
    }
    return 0;
}*/
#include <stdio.h>
int main()
{
    int initial_loan = 300;
    int monthly_pay = 200;
    int month = 0;
    while (1)
    {
        initial_loan = initial_loan - monthly_pay;
        month++;
        if (initial_loan > 0)
        {
            printf("Month :%d,Remaining:%d\n",month,initial_loan);
        }
        else
        {
            if (initial_loan == 0)
            {
                printf("In month %d Loan exactly settled\n",month);
                break;
            }
            else //initial_loan has become negative
            {
                printf("In month %d initial loan has become negative\n",month);
                break;
            }
        }
    }
    return 0;
}
//to print sin series
#include <stdio.h>
#include <math.h>
double fact(int n)
{
    double facto = 1;
    int i;
    for (i = 1;i < n+1;i++)
    {
        facto *= i;
    }
    return facto;
}
int main()
{
    float deg;
    printf("Enter angle in degrees: ");
    scanf("%f",&deg);
    float term;
    float rad = ( deg * 3.14 ) / 180;
    int i,n;
    printf("Enter number of terms: ");
    scanf("%d",&n);
    int count;
    float sum = 0.0;
    for (i = 1,count = 0;i < 2 * n;i = i + 2)
    {
        term = pow(rad,i) / fact(i);
        if (count % 2 == 0)
        {
            sum += term;
        }
        else
        {
            sum -= term;
        }
        count++;
    }
    printf("%f",sum);
    return 0;
}

//to print cos series
#include <stdio.h>
#include <math.h>
double fact(int n)
{
    double facto = 1;
    int i;
    if (n == 0)
        return 1;
    for (i = 1;i < n+1;i++)
    {
        facto *= i;
    }
    return facto;
}
int main()
{
    float deg;
    printf("Enter angle in degrees: ");
    scanf("%f",&deg);
    float term;
    float rad = ( deg * 3.14 ) / 180;
    int i,n;
    printf("Enter number of terms: ");
    scanf("%d",&n);
    int count;
    float sum = 0.0;
    for (i = 0;i < n;i++)
    {
        int mid = 2*i;
        term = pow(rad,mid) / fact(mid);
        if (i % 2 == 0)
        {
            sum += term;
        }
        else
        {
            sum -= term;
        }
    }
    printf("%f",sum);
    return 0;
}

//remove duplicates from an array
#include <stdio.h>
int main()
{
    int arr[10];
    int unique[10];
    int n;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    int found;
    int count = 0;
    for (i = 0;i<n;i++)
    {
        found = 0;
        for (j = 0;j<count;j++)
        {
            if (arr[i] == unique[j])
            {
                found = 1;
                break;
            }
        }
        if (found == 0)
        {
            unique[count] = arr[i];
            count++;
        }
    }
    for (i = 0;i < count;i++)
    {
        array[i] = unique[i];
    }
    n = count;
    for (i = 0;i < n;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}


}