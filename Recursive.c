//factorial
/*#include <stdio.h>
int fun(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * fun(n-1);
    }
}
int main()
{
    int n1,resp;
    printf("Enter number: ");
    scanf("%d",&n1);
    resp = fun(n1);
    printf("The factorial of %d is %d",n1,resp);
    return 0;
}*/
//printing first n fibonacci numbers
/*#include <stdio.h>
int fun(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {
        return fun(n-1) + fun(n-2);
    }
}
int main()
{
    int i,num;
    printf("Enter number : ");
    scanf("%d",&num);
    for (i=0;i<num;i++)
    {
        printf("%d\n",fun(i));
    }
    return 0;
}*/
//printing nth fibonacci number
/*#include <stdio.h>
int fun(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {
        return fun(n-1) + fun(n-2);   
    }
}
int main()
{
    int num,resp;
    printf("Enter a number: ");
    scanf("%d",&num);
    resp = fun(num-1);
    printf("%d",resp);
    return 0;
}
*/
/*#include <stdio.h>
int fun(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {
        return fun(n-1) + fun(n-2);
    }
}
int main()
{
    int num;
    int ans;
    int i = 0;
    printf("Enter number: ");
    scanf("%d",&num);
    while (1)
    {
        ans = fun(i);
        if (ans > num)
        {
            break;
        }
        else
        {
            printf("%d/n",ans);    
        }
        i++;
    }
    return 0;
}*/
//to print first n natural numbers
#include <stdio.h>
/*
for i in range(1,n+1):
    print(i)
*/
/*void fun(int i,int n)
{
    if (i>n)
    {
        return;
    }
    printf("%d\n",i);
    fun(i+1,n);
}
int main()
{
    int num = 5;
    fun(1,5);
    return 0;
}*/
//print first n natural numbers in reverse order
/*
for i in range(n,0,-1):
    print(i)
*/
/*#include <stdio.h>
void fun(int n,int i)
{
    if (i <= 0)
    {
        return;
    }
    printf("%d\n",i);
    fun(n,i-1);
}
int main()
{
    int num = 5;
    fun(5,5);
    return 0; 
}*/
//sum of first n natural numbers
/*sum = 0
for i in range(1,n+1):
    sum += i
print(sum)*/
/*#include <stdio.h>
int sum = 0; //lobal variable sum 
int fun(int i,int n)
{
    if (i>n)
    {
        return sum;
    }
    sum += i;
    return fun(i+1,n);
}
int main()
{
    int num = 5;
    int resp;
    resp = fun(1,num);
    printf("%d",resp);
    return 0;
}*/
//decimal to binary conversion
/*void fun(int n)
{
    if (n == 0)
    {
        return;
    }
    fun(n/2);
    printf("%d",n%2);
}
int main()
{
    int num = 7;
    fun(num);
    return 0;
}*/
//sum of digits of a number
/*sum = 0
while n>0:
    d = n%10 
    sum += d
    n = n/10
*/
/*#include <stdio.h>
int sum = 0; // global sum is 0
int fun(int n)
{   
    int d;
    if (n <= 0)
    {
        return sum;
    }
    d = n%10;
    sum += d;
    n = n/10;
    return fun(n);
}
int main()
{
    int num = 123;
    printf("%d",fun(num));
    return 0;
}*/
// to reverse a number
/*
r = 0
d = 0
while n>0:
    d = n%10
    r = r*10 +d
    n = n/10
*/
/*#include <stdio.h>
int r = 0;
int fun(int n)
{
    int d;
    if (n <= 0)
    {
        return r;
    }
    d = n%10;
    r = r*10 +d;
    n = n/10;
    return fun(n);
}
int main()
{
    int num = 365;
    printf("%d",fun(num));
    return 0;
}*/
// to identify whether a number is prime or composite
/*f_count = 0
for i in range(1,n+1)
    if n%i == 0
        f_count+= 1
        if f_count> 2
            break
if f_count == 2:
    print("prime")
else:
    print("composite")

loop breaks if f_count >2 or i >n this is base case
*/
/*
#include <stdio.h>
int f_count= 0;
int fun(int n,int i)
{
    if (f_count>2 || i>n) //i>n becos thats when for loop breaks
    {
        return f_count;
    }
    if (n%i == 0)
    {
        f_count+=1;
    }
    return fun(n,i+1); 
}
int main()
{
    int num = 14;
    int resp;
    resp = fun(num,1);
    if (resp == 2)
    {   
        printf("%d is prime",num);
    }
    else
    {
        printf("%d is composite",num);
    }
    return 0;
}*/
/*#include <stdio.h> 
int fun(int a,int b)
{
    if (b == 0)
    {
        return a;
    }
    else 
    {
        return fun(b,a%b);
    }
}
int main()
{
    int num1 = 8;
    int num2 = 6;
    printf("%d",fun(num1,num2));
    return 0;
}*/
/*#include <stdio.h>
void alpha(int d1)
{
    switch(d1)
    {   
        case 0:
            printf("zero ");
            break;
        case 1:
            printf("one ");
            break;
        case 2:
            printf("two ");
            break;
        case 3:
            printf("three ");
            break;
        case 4:
            printf("four ");
            break;
        case 5:
            printf("five ");
            break;
        case 6:
            printf("six ");
            break;
        case 7:
            printf("seven ");
            break;
        case 8:
            printf("eight ");
            break;
        case 9:
            printf("nine ");
    }
}
void fun(long long phno)
{   
    int d;
    int resp;
    if (phno <= 0)
    {
        return;
    }
    fun(phno/10);
    alpha(phno%10); 
}
int main()
{   
    long long phone;  
    printf("Enter phone number: ");
    scanf("%lld",&phone);
    fun(phone); 
}*/

#include <stdio.h>
int fun(int n)
{
    if (n == 1)
    {
        return 3;
    }
    else if (n == 2)
    {
        return 4;
    }
    else
    {
        return 3 * fun(n-1) + fun(n-2);
    }
}
int main()
{
    int n_city;
    int resp;
    printf("Enter city number: ");
    scanf("%d",&n_city);
    resp = fun(n_city);
    printf("Population in city %d :%d",n_city,resp);
    return 0;
}
//this ensures we print from left to right do not print units digit
// long long is the datatype to be used becos a 10 digit number above 2 lakh something is long long