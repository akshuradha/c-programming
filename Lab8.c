//qn 1
/*#include <stdio.h>
int main()
{
    int arr[10]; //arr = {10,20,30,40,50}
    int n;
    printf("Enter number of array elements: ");
    scanf("%d",&n);
    int i;
    for (i = 0;i < n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }
    int *ptr = arr; //interger pointer ptr pointing to array
    //left to right
    printf("Left to right: ");
    for (i = 0;i < n;i++)
    {
        printf("%d ",*(ptr+i));
    }
    printf("\nRight to Left: ");
    //right to left
    for (i = n - 1;i >= 0;i--)
    {
        printf("%d ",*(ptr+i));
    }
    return 0;
}
(OR)
#include <stdio.h>
void printing(int *ptr,int n1)
{
    int i;
    printf("Left to right: ");
    for (i = 0; i < n1;i++)
    {
        printf("%d ",*ptr);
        ptr++;
    }
    //pointer is now one place ahead of the last element 
    ptr--;
    printf("\nRight to Left: ");
    for (i = 0;i < n1;i++)
    {
        printf("%d",*ptr);
        ptr--;
    }
}
int main()
{
    int arr[10]; 
    int n;
    printf("Enter number of array elements: ");
    scanf("%d",&n);
    int i;
    for (i = 0;i < n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }
    //Left to right
    printing(arr,n);
    return 0;
}*/
//qn 2
/*#include <stdio.h>
int main()
{
    int marks[10];
    int i;
    int n;
    printf("Enter number of students: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks[i]);
    }
    int *ptr = marks;
    int sum = 0;
    for (i = 0;i < n;i++)
    {
        sum += *(ptr+i);
    }
    float avg;
    avg = sum / (float)n;
    printf("Total marks: %d\n",sum);
    printf("Average marks: %.2f",avg);
    return 0;
}*/
//qn 3
/*#include <stdio.h>
void swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
void swap_array(int *ptr,int n1)
{
    int first,last;
    //first = *(ptr);
    //last = *(ptr+(n1-1));
    swap(ptr,ptr + n1 - 1); //passing address of first and last element of array
                           // not same as swap(&first,&last); becos this is not the dress of the first 
                          // and last element of array  
}
int main()
{
    int a,b;
    int n;
    int i;
    printf("Enter numbers: ");
    scanf("%d%d",&a,&b);
    swap(&a,&b);
    printf("After swapping: %d %d\n",a,b);
    int arr[10];
    printf("Enter number of elements: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    swap_array(arr,n);
    for (i = 0;i < n;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}*/
/*
#include <stdio.h>
int main()
{
    int rows;
    int col;
    printf("Enter number of rows and columns: "); //rows = 2, col = 3
    scanf("%d%d",&rows,&col);
    int arr[rows][col]; //always declare array after inputing number of rows and columns
    int i,j;
    for (i = 0; i < rows;i++)
    {
        for (j = 0; j <col ;j++)
        {
            printf("Enter array element: ");
            scanf("%d",&arr[i][j]);
        }
    }
    int *ptr = &arr[0][0]; //int *(ptr)[col] = arr; this will give error as col is inputed at runtime
                         //the above thing will work only in advanced compiler
    for (i = 0;i< rows;i++)
    {
        for (j = 0;j < col;j++)
        {
            printf("%d ",*(ptr + i * col + j));
        }
        printf("\n");
    }
    /*
    col = 3
    rows = 2
    30 40 50
    70 80 90
    i = 0,1
    j = 0,1,2
    i = 0
    ptr + 0 + 0 //30
    ptr + 0 + 1 //40
    ptr + 0 + 2 //50
    i = 1
    ptr + 3 + 0 //70
    ptr + 3 + 1 //80
    ptr + 3 + 2
    */
#include <stdio.h>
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
    max = *ptr1; //max is the first lement of the array 
    for (i = 1;i < n;i++)
    {
        if (*(ptr1 + i) > max)
        {
            max = *(ptr1 + i);
        }
    }
    printf("%d\n",max);
    int *ptr2 = arr;
    min = *ptr2; //min 
    for (i = 1;i < n;i++)
    {
        if (*(ptr2 + i) < min)
        {
            min = *(ptr2 + i);
        }
    }
    printf("%d",min);
    return 0;
}

