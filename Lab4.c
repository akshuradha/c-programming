// 1 euro = 90 inr
/*#include <stdio.h>
double inrToEuro(double inr1)
{
    double Euro1;
    Euro1 = inr1 / 90;
    return Euro1;
}
double euroToInr(double euro1)
{
    double INR1;
    INR1 = euro1 * 90;
    return INR1;
}
int main()
{
    int n;
    double amt;
    char cur;
    int i;
    double INR_Sum = 0.0;
    double Euro_Sum = 0.0;
    double eq_euro;
    double eq_inr;
    printf("Enter number of entries: ");
    scanf("%d",&n);
    for (i = 1;i < n+1;i++)
    {
        printf("Enter amount followed by Currency: ");
        scanf("%lf %c",&amt,&cur);
        if (cur == 'R')
        {
            INR_Sum += amt;
            eq_euro = inrToEuro(amt);
            Euro_Sum += eq_euro;
        }
        else
        {
            Euro_Sum += amt;
            eq_inr = euroToInr(amt);
            INR_Sum += eq_inr;
        }
    }
    printf("Total in INR: %.2lf\n",INR_Sum);
    printf("Total in Euros: %.2lf",Euro_Sum);
    return 0;
}*/
/*#include <stdio.h>
void calc(int nC1,int nD1,int nT1,float T_feed)
{
    int feed_reqd;
    float excess_reqd;
    feed_reqd = nC1 * 2 + nD1 * 3 + nT1 * 5;
    if (feed_reqd <= T_feed)
    {
        printf("Sufficient feed available\n");
        printf("Total feed required: %d",feed_reqd);
    }
    else
    {
        excess_reqd = feed_reqd - T_feed;
        printf("Not enough feed! You need %.2f more kg.",excess_reqd);
    }
}
int main()
{
    float total_feed;
    int nC;
    int nD;
    int nT;
    printf("Enter number of chickens: ");
    scanf("%d",&nC);
    printf("Enter number of ducks: ");
    scanf("%d",&nD);
    printf("Enter number of turkeys: ");
    scanf("%d",&nT);
    printf("Enter total feed: ");
    scanf("%f",&total_feed);
    calc(nC,nD,nT,total_feed);
}
*/
//Additional Questions
/*#include <stdio.h>
float power1(float a,int b)
{
    float start = 1.0;
    int i;
    for (i = 1;i <= b;i++)
    {
        start *= a;
    }
    return start;
}
int factorial(int p)
{
    int fact = 1;
    int i;
    for (i = 1;i <= p; i++)
    {
        fact *= i;
    }
    return fact;
}
int main()
{
    int deg;
    float x;
    int i;
    int n;
    int power;
    float term;
    float sum = 0.0;
    printf("Enter angle in degrees: ");
    scanf("%d",&deg);
    x = (float)deg * 3.14 / 180;
    printf("Enter value of n: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        power = 2 * i + 1;
        term = power1(x,power) / factorial(power);
        if (i%2 != 0)
        {
            sum = sum - term;
        }
        else
        {
            sum = sum + term;
        }
    }
    printf("The result is :%.2f",sum);
    return 0;
}*/
/*#include <stdio.h>
int gcd(int a,int b)
{   
    int temp;
    while (b != 0)
    {
        temp = b;
        b = a%b;
        a = temp;
    }
    return a;
}
int main()
{   
    int GCD;
    int LCM;
    int n1,n2;
    printf("Enter 2 numbers: ");
    scanf("%d%d",&n1,&n2);
    GCD = gcd(n1,n2);
    LCM =  (n1 * n2) / GCD;
    printf("Gcd: %d\n",GCD);
    printf("Lcm: %d",LCM);
    return 0;
}*/
#include <stdio.h>
int isprime(int a)
{
    int f_count;
    f_count = 0;
    int i;
    for (i = 1;i <= a;i++)
    {
        if (a%i == 0)
        {
            f_count += 1;
            if (f_count > 2)
            {
                break;
            }
        }
    }
    if (f_count == 2)
    {
        return 1;
    } 
    else
    {
        return 0;
    }
}
int main()
{
    int i;
    int n;
    int resp;
    int resp1;
    int count;
    count = 0;
    for (i = 2;i<=50;i++)
    {
        resp = isprime(i);
        if (resp == 1)
        {
            count += 1;
        }
    }
    printf("Total number of prime numbers: %d\n",count);
    printf("Enter number: ");
    scanf("%d",&n);
    for (i = 1;i < n+1;i++)
    {
        if (n%i ==0)
        {
            resp1 = isprime(i);
            if (resp1 == 1)
            {
                printf("%d\n",i);
            } 
        }
    }
    return 0;
}