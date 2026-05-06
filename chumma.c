/*#include <stdio.h>
int main() {
    printf("Hello");
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int arr[10];
    int max;
    int min;
    int n;
    int i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0;i < n;i++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    int *ptr1 = arr;
    max = *ptr1;  
    for (i = 1;i < n;i++)
    {
        if (*(ptr1 + i) > max)
        {
            max = *(ptr1 + i);
        }
    }
    printf("Maximum value: %d\n",max);
    int *ptr2 = arr;
    min = *ptr2; 
    for (i = 1;i < n;i++)
    {
        if (*(ptr2 + i) < min)
        {
            min = *(ptr2 + i);
        }
    }
    printf("Minimum value: %d",min);
    return 0;
}

#include <stdio.h>
void swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}*/
#include <stdio.h>
int isPrime(int n)
{
    int f_count = 0;
    int i;
    for (i = 1;i < n+1;i++)
    {
        if (n%i == 0)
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
int isPalindrome(int n)
{
    int n1= n;
    int d;
    int r = 0;
    while (n>0)
    {
        d = n%10;
        r = r*10+d;
        n = n/10;
    }
    if (r == n1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
/*int recursiveSum(int arr[],int n)
{
    if (n == 0)
    {
        return sum;
    }
    sum += arr[index];
    index++;
    return recursiveSum(arr,n-1);
}*/
int recursiveSum(int arr[], int n)
{
    if (n == 0)
        return 0;
    return arr[n - 1] + recursiveSum(arr, n - 1);
}
/*5 elements means 15,64,93,92,11*/
#include <stdio.h>
//int sum = 0;
//int index = 0;
int main()
{
    int A;
    int B;
    int prime_out = 0;
    int pal_out = 0;
    int arr1[10];
    printf("Enter A and B: ");
    scanf("%d%d",&A,&B);
    int i;
    int k = 0;
    for(i = A;i <= B;i++)
    {
        prime_out = isPrime(i);
        pal_out = isPalindrome(i);
        if (prime_out == 1 && pal_out == 1)
        {
            printf("%d",i);
            arr1[k] = i;
            k++;
        }
    }
    /*2
    3 3
    5 5 5
    */
    int j;
    for (i = 0;i < k;i++)
    {
        for (j = 0;j <= i;j++)
        {
            printf("%d ",arr1[i]);
        }
        printf("\n");
    }
    int final_sum = 0;
    final_sum = recursiveSum(arr1,k);
    printf("Final Sum: %d",final_sum);
    return 0;
}

//qn 2
#include <stdio.h>
#include <math.h>
int countMonths(float loan, float payment)
{
    int months = 0;
    float rem;
    while (1)
    {
        rem = loan - payment;
        months++;
        if (rem == 0.0)
        {
            printf("Loan paid off successfully in %d months\n",months);
            return 0;
        }
        else if (rem < 0)
        {
            printf("In month %d payment exceeds loan\n",months);
            return (int)fabs(rem);
        }
        loan = rem;
    }
}
int sumDigits(int n)
{
    if (n == 0)
        return 0;

    return (n % 10) + sumDigits(n / 10);
}
int main()
{
    int bal;
    bal = countMonths(1000,600);
    if (bal!= 0)
        printf("%d\n",sumDigits(bal));
    else
        printf("There is no balance\n");
    return 0;
}