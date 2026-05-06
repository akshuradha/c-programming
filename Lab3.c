/*#include <stdio.h>
#include <math.h>
int main()
{
    int A;
    int B;
    int i;
    int j;
    int f_count;
    int k;
    int count;
    printf("Enter the boundaries: ");
    scanf("%d%d",&A,&B);
    int sum = 0;
    for (i = A;i <= B; i++)
    {
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i%j == 0)
            {
                count += 1;
                if (count >2)
                    break;
            }
        }
        if (count == 2)
        {
            sum += i;
        }
    }
    f_count = 0;
    for (k = 1; k <= sum; k++)
    {
        if (sum%k == 0)
            {
                f_count += 1;
                if (f_count >2)
                    break;
            }
    }
    int root = sqrt(sum);
    if (root * root == sum)
    {
        printf("Perfect Square");
    }
    else if (f_count == 2)
    {
        printf("Prime Sum");
    }
    else
    {
        printf("The sum is %d",sum);
    }
    return 0;
}
*/
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    int count = 0;
    while (1)
    {   
        printf("%d ",n);
        if (n% 2 == 0)
            n = n/2;
        else
            n = 3*n +1;
        count += 1;
        if (n == 1)
            break;
    }
    printf("\nThe number of steps required: %d",count);
    return 0;
}
/*#include <stdio.h>
int main()
{
    int n;
    int r = 0;
    int d;
    int f_count = 0;
    int i;
    int prime_out = 0;
    int pal_out = 0;
    int n1;
    printf("Enter the number: ");
    scanf("%d",&n);
    n1 = n;
    for (i = 1;i <= n;i++)
    {
        if (n%i == 0)
        {
            f_count += 1;
            if (f_count>2)
            {
                break;
            }
        }
    }
    if (f_count == 2)
    {
        prime_out = 1;
    }    
    while (n>0)
    {
        d = n%10;
        r = r*10 +d;
        n = n/10;
    }
    if (r == n1)
    {
        pal_out = 1;
    }
    if ((pal_out == 1) && (prime_out == 1))
    {
        printf("%d is a prime palindrome",n1);
    }
    else
    {
        printf("%d is a not prime palindrome",n1);
    }
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int a;
    int d;
    int n;
    int i;
    int resp;
    printf("Enter first term: ");
    scanf("%d",&a);
    printf("Enter common difference: ");
    scanf("%d",&d);
    printf("Enter number of terms: ");
    scanf("%d",&n);
    for (i=n;i>=1;i--)               // for (i = 0;i < n;i++)
                                     //     a + i * d
    {
        resp = a + (n-i)*d;
        printf("%d ",resp);
    }
    return 0;
}
*/
/*#include <stdio.h>
int main()
{
    float ini_loan;
    float monthly_pay;
    float balance_to_pay;
    printf("Enter the initial loan amount: ");
    scanf("%f",&ini_loan);
    printf("Enter the monthly payment amount: ");
    scanf("%f",&monthly_pay);
    while (1)
    {
        balance_to_pay = ini_loan - monthly_pay;
        printf("The amount left is :%.2f\n",balance_to_pay);
        if (balance_to_pay <= 0)
        {
            if (balance_to_pay == 0)
                printf("Loan has been fully paid off\n");
            else
                printf("Balance has become negative\n");
            break;
        }
        ini_loan = balance_to_pay;
    }
    return 0;
}*/
/*
Better :
#include <stdio.h>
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
}
*/
//For program 7 refer NumCoversions.c
/*#include <stdio.h>
int main()
{   
    int n;
    int sum;
    int n1;
    int d;
    printf("Enter the number: ");
    scanf("%d",&n);
    while (1)
    {   
        sum = 0;
        while (n>0)
        {
            d = n%10;
            sum = sum +d;
            n = n/10;
        }
        if (sum < 10)
        {
            printf("The sum has now reached single digit which is %d\n",sum);
            break;
        }
        else
        {
            n = sum; //Now the number whose sum of digits we need is sum thus store it in n becos our code to calculate sum has n in it
        }
    }
}*/
/*#include <stdio.h>

#define PI 3.141592653589793

int fact(int n)
{
    int facto = 1;
    int i;
    for (i = 1; i <= n; i++)
    {
        facto = facto * i;
    }
    return facto;
}

double power(double n1, int m1)
{
    double ans = 1;
    int i;
    for (i = 1; i <= m1; i++)
    {
        ans = ans * n1;
    }
    return ans;
}
//refer demo.c for sin and cos series ignore below code
int main()
{
    double deg, rad;
    double sum = 0;
    int i;

    printf("Enter angle in degrees: ");
    scanf("%lf", &deg);

    // Convert degree to radians
    rad = deg * PI / 180;

    for (i = 1; i <= 20; i++)
    {
        int power_val = 2*i - 1;
        double term = pow(rad, power_val) / fact(power_val);

        if (i % 2 == 1) //odd value of i
            sum += term;
        else
            sum -= term;
    }

    printf("sin(%.2lf degrees) = %.10lf\n", deg, sum);

    return 0;
}

#include <stdio.h>

int fact(int n)
{
    int f = 1;
    int i;
    for (i = 1; i <= n; i++)
    {
        f = f * i;
    }
    return f;
}

int main()
{
    int n, original, d;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while (n > 0)
    {
        d = n % 10;          // extract digit
        sum = sum + fact(d); // add factorial of digit
        n = n / 10;          // remove last digit
    }

    if (sum == original)
        printf("%d is a Strong Number\n", original);
    else
        printf("%d is NOT a Strong Number\n", original);

    return 0;
}
#include <stdio.h>

int main()
{
    int n;
    int count = 0;
    int d;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        d = n % 10;

        if (d == 5)
        {
            count++;
            if (count == 3)
            {
                printf("YES\n");
                return 0;
            }
        }
        else
        {
            count = 0;
        }

        n = n / 10;
    }

    printf("NO\n");

    return 0;
}
#include <stdio.h>

int main() {
    int x, n;
    printf("Enter x and n: ");
    scanf("%d %d", &x, &n);
    //keep on dividing until the number becomes 1
    while (x % n == 0) {
        x = x / n;
    }

    if (x == 1)
        printf("x is a power of n\n");
    else
        printf("x is NOT a power of n\n");

    return 0;
}
*/
/*#include <stdio.h>
int main()
{
    int n = 5;
    int i,j,s,k;
    for (i = n-1;i>0; i--)
    {
        for (j = 1;j > i-3; j--)
            printf(" ");
        for (s = 1; s <= 2*i + 1; s++)
            printf("*");
        for (k = 1;k > i-3; k--)
            printf(" ");
        printf("\n");
    }
    for (i = 1;i<=n;i++)
    {
        for (s = 1; s<= n-i; s++)
            printf(" ");
        for (j = 1; j <= (2*i) - 1; j++)
            printf("*");
        for (k = 1; k<= n-i; k++)
            printf(" ");
        printf("\n");
    }
        
    return 0;
}
*/