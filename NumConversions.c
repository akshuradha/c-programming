/*#include <stdio.h>
int main()
{
    int num;
    int num1;
    int d;
    int sum = 0;
    int base = 1;
    printf("Enter binary number");
    scanf("%d",&num);
    num1 = num;
    while (num>0)
    {
        d = num % 10;
        sum += d * base;
        base *= 2;
        num = num / 10;
    }
    printf("The decimal version of %d is %d",num1,sum);
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int num;
    int num1;
    int d;
    int sum = 0;
    int base = 1;
    printf("Enter decimal number");
    scanf("%d",&num);
    num1 = num;
    while (num>0)
    {
        d = num % 2;
        sum += d * base;
        base *= 10;
        num = num / 2;
    }
    printf("The decimal version of %d is %d",num1,sum);
    return 0;
}*/
/*#include <stdio.h>

int main() 
{
    int a, b, temp;
    int b1;
    int a1;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    b1 = b;
    a1 = a;
    while(b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("GCD = %d\n", a);
    printf("LCM = %d", (a1*b1)/a);
    return 0;
}*/

#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Dijkstra’s algorithm (subtraction method)
    while (a != b)
    {
        if (a > b)
        {
            a = a - b;
        }
        else
        {
            b = b - a;
        }
    }

    printf("GCD = %d\n", a);

    return 0;
}
1
1 0
1 0 1
1 0 1 0
1 0 1 0 1
for (i = 1;i <= 5;i++)
{
    for (j = 1,k = 1;j <= i;j++,k--)
    {
        if (k >= 0)
        {
            printf("%d ",k);
        }
        else
        {
            printf("%d ",(k+2) % 2);
        }
    }
    printf("\n")
}
//amstrong number
#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    int d;
    scanf("%d",&n);
    int sum = 0;
    int k;
    int n1 = n;
    int n2 = n;
    k = 0;
    while (n > 0)
    {   
        n = n/10;
        k++;
    }
    while (n1>0)
    {
        d = n1%10;
        sum += (int)pow(d,k); //pow returns double convert to int
        n1 = n1/10;
    }
    if (sum == n2)
    {
        printf("Amstrong");
    }
    else
    {
        printf("Not amstrong");
    }
    return 0;
}
//amstrong between 100 to 1000
#include <stdio.h>
int main()
{
    int n1;
    scanf("%d",&n1);
    int n2 = n1;
    while (n1>0)
    {
        d = n1%10;
        sum += (int)pow(d,3); //pow returns double convert to int
        n1 = n1/10;
    }
    if (sum == n2)
    {
        printf("Amstrong");
    }
    else
    {
        printf("Not amstrong");
    }
    return 0;
}
//prime or composite
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i;
    int k = 0;
    for (i = 1;i < n+1;i++)
    {
        if (n % i == 0)
        {
            k += 1;
            if (k > 2)
            {
                break;
            }
        }
    }
    if (k == 1)
    {
        printf("Number is 1");
    }
    else if (k == 2)
    {
        printf("Number is prime");
    }
    else
    {
        printf("Number is composite");
    }
    return 0;
}
/*Write a function CheckOddEven( num) that checks
if the num is odd or even; sets a flag accordingly
and return it. Use this function to find the sum of
even and odd numbers in a given input of N
numbers.*/
#include <stdio.h>
int CheckOddEven(int a)
{   
    int flag;
    if (a % 2 == 0)
    {
        flag = 1;
    }
    else
    {
        flag = 0;
    }
    return flag;
}
int main()
{
    int n;
    int p;
    int i;
    int ans;
    int sum_eve = 0;
    int sum_odd = 0;
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        scanf("%d",&p);
        ans = CheckOddEven(p);
        if (ans == 1)
        {
            sum_eve += p;
        }
        else
        {
            sum_odd += p;
        }
    }
    printf("%d",sum_eve);
    printf("%d",sum_odd);
    return 0;
}
/*Write a program to prompt the user to enter a number continuously until
the user enters a 0. Calculate the sum and average of the numbers
entered.*/
#include <stdio.h>
int main()
{
    int n;
    int sum = 0;
    int k = 0;
    while (1)
    {
        printf("Enter a number: ");
        scanf("%d",&n);
        if (n == 0)
        {
            break;
        }
        else
        {   
            k++;
            sum += n;
        }
    }
    printf("%d",sum);
    if (k != 0)
    {
        printf("%f",(float)sum/k);
    }
    else
    {
        printf("Dividion by zero is invalid");
    }
    return 0;
}
//Find the sum of the series 1 +11 + 111 + 1111 + .. n terms.
#include <stdio.h>
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int sum = 0;
    int k = 0;
    int i;
    for (i=1;i<n+1;i++)
    {
        k = k * 10 + 1;
        sum += k;
    }
    printf("%d",sum);
    return 0;
} 
/*
sum = 1 + 1/3 +1/5 + 1/7 +…. 
sum = 1/2 +1/4 +1/6 + 1/8 …. 
sum = 1 -1/3 +1/5 -1/7 +1/9 - …
sum = 9 + 99 + 999…. n terms*/
//sum = 1 + 1/3 +1/5 + 1/7 +….
#include <stdio.h>
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    float sum = 0.0;
    int i;
    int inter;
    for (i = 0;i < n;i++)
    {
        inter = 2*i +1;
        sum += (float)1/inter;
    }
    printf("%f",sum);
    return 0;
}
//sum = 1/2 +1/4 +1/6 + 1/8 ….
#include <stdio.h>
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    float sum = 0.0;
    int i;
    int inter;
    for (i = 1;i < n+1;i++)
    {
        inter = 2*i;
        sum += (float)1/inter;
    }
    printf("%f",sum);
    return 0;
}
//sum = 1 -1/3 +1/5 -1/7 +1/9 - …
#include <stdio.h>
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    float sum = 0.0;
    int i;
    int inter;
    for (i = 0;i<n;i++)
    {
        inter = 2*i + 1;
        if (i%2 == 0)
        {
            sum += (float)1/inter;
        }
        else
        {
            sum -= (float)1/inter;
        }
    }
    printf("%f",sum);
    return 0;
}
//sum = 9 + 99 + 999…. n terms
#include <stdio.h>
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int sum = 0;
    int i;
    int inter = 0;;
    for (i = 0;i <n;i++)
    {
        inter = inter * 10 + 9;
        sum += inter;
    }
    printf("%d",sum);
    return 0;
}
//to remove duplicate elements from an array
/*
#include <stdio.h>

int main()
{
    int array[50], unique[50];
    int size;
    int i, j;
    int count = 0;
    int found;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    printf("Enter elements:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%d", &array[i]);
    }

    // Remove duplicates
    for (i = 0; i < size; i++)
    {
        found = 0;

        for (j = 0; j < count; j++)
        {
            if (array[i] == unique[j])
            {
                found = 1;
                break;
            }
        }
        if (found == 0)  //the element is unique
        {
            unique[count] = array[i];
            count++;
        }
    }

    // Copy unique elements back to original array
    for (i = 0; i < count; i++)
    {
        array[i] = unique[i];
    }

    size = count;   // update size

    printf("Array after removing duplicates:\n");
    for (i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}
*/
/*
while x % n == 0:
    x = x // n
if x == 1: 
    print(x, "is a power of", n) 
else: 
    print(x, "is NOT a power of", n)*/
/*int x = sqrt(a) //include math.h
if x * x == a:
    printf("Perfect square");*/
/*#include <stdio.h>
float average(int arr1[],int size)
{
    int _sum = 0;
    int j;
    float avg;
    for (j = 0;j<size;j++)
    {
        _sum += arr1[j];
    }
    avg = (float)_sum / size;
    return avg;
}
int main()
{
    int arr[100];
    int n;
    int i;
    float resp;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }
    resp = average(arr,n);
    printf("%f",resp);  
}
*/
/*for 2D arrays 
int fun(int row,int col,int arr1[row][col])
very important to pass col as an arguement only 
then int arr[row][col] will not cause error
column is compulsory becos only ith column u can 
calculate address of a element in a 2D Array
address of arr[i][j] = base add + (i*c + j) * k       */
int maximum(int M[])
{
    int max = M[0];
    int i,maxindex = 0;
    for (i = 1;i < 5;i++)
    {
        if (M[i] > max)
        {
            max = M[i];
            maxindex = i;
        }
    }
    return maxindex;
}
#include <stdio.h>
int main()
{
    int marks[5];
    int names[5][3];
    int i,j,k;
    for (i = 0;i <5;i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks[i]);
    }
    maxi_index = maximum(marks);
    for (i = 0;i < 5;i++)
    {
        for (j = 0;j<3;j++)
        {
            printf("Enter character: ");
            scanf(" %c",&names[i][j]);
        }
    }
    for (k = 0; k<3;k++)
    {
        printf("%c",names[maxi_index][k]);
    }
    return 0;
}
/*
this is also perectly fine
for (i = 0;i <5;i++)
    {
        printf("Enter name: ");
        scanf("%s",names[i]);
    }
printf("%s",names[maxindex]);*/
//to find total length,number of words, number of vowels and number of lower and 
//upper sae letters in a sentence
#include <stdio.h>
#include <ctype.h>
int main()
{
    char sent[100];
    printf("Enter sentence: ");
    scanf("%[^\n]",sent);
    int i;
    int words = 0;
    int vowels = 0;
    int upper = 0;
    int lower = 0;
    for (i = 0;sent[i] != '\0';i++)
    {
        if (isspace(sent[i]))
        {
            words++;
        }
        else if (islower(sent[i]))
        {
            lower++;
            if ((sent[i] == 'a') || (sent[i] == 'e') || (sent[i] == 'i')||(sent[i] == 'o') || (sent[i] == 'u'))
            {
                vowels++;
            }
        }
        else if (isupper(sent[i]))
        {
            upper++;
            if ((sent[i] == 'A') || (sent[i] == 'E') || (sent[i] == 'I')||(sent[i] == 'O') || (sent[i] == 'U'))
            {
                vowels++;
            }
        }
    }
    words++;
    //i is length
    printf("%d %d %d %d %d",i,lower,upper,vowels,words);
    return 0;
}
//to find number of lines,total length,number of words, number of vowels and number of lower and 
//upper case letters in a sentence
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char sent[100];
    int total_length = 0;
    int words = 0;
    int i;
    int upper = 0;
    int lines = 0;
    int lower = 0;
    int vowels = 0;
    while (fgets(sent,100,stdin) != NULL)
    {
        total_length += strlen(str);
        lines ++;
        for (i = 0;sent[i] != '\0';i++)
        {
            if (isspace(sent[i]))
            {
                words++;
            }
            else if (islower(sent[i]))
            {
                lower++;
                if ((sent[i] == 'a') || (sent[i] == 'e') || (sent[i] == 'i')||(sent[i] == 'o') || (sent[i] == 'u'))
                {
                    vowels++;
                }
            }
            else if (isupper(sent[i]))
            {
                upper++;
                if ((sent[i] == 'A') || (sent[i] == 'E') || (sent[i] == 'I')||(sent[i] == 'O') || (sent[i] == 'U'))
                {
                    vowels++;
                }
            }
        }
    }
    words++;
    printf("%d %d %d %d %d %d",lines,total_length,lower,upper,vowels,words);
    return 0;
}