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
#include <stdio.h>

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

        if (found == 0)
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