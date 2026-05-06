/*
you have a set of names and their marks each in a seperate array and u have to display the name of the 
student with maximum mark
*/

/*int maximum(int M[])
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
/*int max =M[0];
int i,maxindex =0;
for (int i = 1;i < n;i++)
{
    if (M[i] >max)
    {
        max = M[i];
        maxindex = i;
    }
}*/

/*void totalmarksperstu(int stu,int subj,int arr[][subj],int newarr3[])
{
    int i,j,sum;
    for (i = 0;i < stu;i++)
    {
        sum = 0;
        for (j = 0;j<subj;j++)
        {
            sum += arr[i][j];
        }
        printf("Studennt %d = %d",i+1,sum);
        newarr3[i] = sum;
    }
}
void totalmarkspersubj(int stu,int subj,int arr[][subj],int newarr4[])
{
    int i,j,k,m,sum;
    for (m = 0;m <subj;m++)
    {   
        sum = 0;
        for (i = 0,j =m;i < stu;i++)
        {
            sum += arr[i][j];
        }
        printf("Subject %d = %d",m+1,sum);
        newarr4[m] = sum;
    }
}
int maximum(int size,int arr[])
{
    int i;
    int maxi = arr[0];
    for (i = 1;i<size;i++)
    {
        if (arr[i] > maxi)
        {
            maxi = arr[i];
        }
    }
    return maxi;
}
int filter(int size,int arr[size],int final[])
{
    int i;
    int j = 0;
    for (i = 0; i < size; i++)
    {
        if (arr[i] > 100)
        {
            final[j] = arr[i];
            j++;
        }
    }
    return j; //j is size of final
}
#include <stdio.h>
int main()
{
    int class[10][10];
    int i,j;
    int result[10];
    int stud,subjects;
    int m;
    int maxi_mark_gotby_a_student;
    int maxi_total_subject;
    printf("Enter number of students: ");
    scanf("%d",&stud);
    printf("Enter number of subjects: ");
    scanf("%d",&subjects);
    int newarr2[subjects];
    int greater_than_100;
    int newarr1[stud];
    for (i = 0;i < stud;i++)
    {
        for (j = 0;j<subjects;j++)
        {
            printf("Enter marks: ");
            scanf("%d",&class[i][j]);
        }
    }
    totalmarksperstu(stud,subjects,class,newarr1);
    totalmarkspersubj(stud,subjects,class,newarr2);
    maxi_mark_gotby_a_student = maximum(stud,newarr1);
    maxi_total_subject = maximum(subjects,newarr2);
    printf("%d",maxi_mark_gotby_a_student);
    printf("%d",maxi_total_subject);
    greater_than_100 = filter(stud,newarr1,result);
    for (m = 0; m < greater_than_100;m++)
    {
        printf("%d ",result[m]);
    }
    return 0;
}*/
#include <stdio.h>
int filter1(int size,int original[],int new[])
{
    int k = 0;
    int i;
    for (i = 0;i < size;i++)
    {
        if (original[i] > 90)
        {
            new[k] = original[i];
            k++;
        }
    }
    return k;
}
int main()
{
    int class[10][10];
    int result[10];
    int stud,subjects;
    int i,j;
    int subno;
    printf("Enter number of students: ");
    scanf("%d",&stud);
    printf("Enter number of subjects: ");
    scanf("%d",&subjects);
    printf("Enter subject number whose marks is to checked: ");
    scanf("%d",&subno);
    int greater_than_90;
    int newarr[10];
    int m = 0;
    for (i = 0;i < stud;i++)
    {
        for (j = 0;j<subjects;j++)
        {
            printf("Enter marks: ");
            scanf("%d",&class[i][j]);
            if (j == (subno-1))
            {
                result[m] = class[i][j];
                m++;
            }
        }
    }
    greater_than_90 = filter1(stud,result,newarr);
    for (i = 0;i < greater_than_90;i++)
    {
        printf("%d",newarr[i]);
    }
    return 0;
}
//linear search
#include <stdio.h>
int main()
{
    int arr[10];
    int found = 0;
    int i,element;
    int n;
    int j;
    printf("Number of elements in the array: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }
    printf("Enter element to be searched: ");
    scanf("%d",&element);
    for (j = 0;j < n;j++)
    {
        if (arr[j] == element)
        {
            found = 1;
            printf("%d Found at index %d",element,j);
        }
    }
    if (found == 0)
    {
        printf("Element not found");
    }
    return 0;
}
//binary search
#include <stdio.h>
void binsearch(int arr[],int size,int element)
{
    int low = 0;
    int found = 0;
    int high = size - 1;
    while (low <= high)
    {   
        int mid;
        mid = (low + high) / 2;
        if (arr[mid] == element)
        {
            printf("The element is found at index %d",mid);
            found = 1;
            break;
        }
        else if (element > arr[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (found == 0)
    {
        printf("The element is not present in the list");
    }
}
#include <stdio.h>
int main()
{
    int arr1[10];
    int i,ele;
    int n;
    printf("Number of elements in the array: ");
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr1[i]);
    }
    printf("Enter element to be searched: ");
    scanf("%d",&ele);
    binsearch(arr1,n,ele);
    return 0;
}
//insertion sort
#include <stdio.h>

int main()
{
    int arr[10], n, i, j, min_index, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }

    // Selection Sort
    for (i = 0; i < n - 1; i++)
    {
        min_index = i;

        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }

        // Swap
        temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}//insertion sort
#include <stdio.h>

int main()
{
    int arr[] = {8,3,5,2};
    int n = 4;
    int i,j,key;

    for(i=1;i<n;i++)
    {
        key = arr[i];
        j = i-1;

        while(j>=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = key;
    }

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    return 0;
}
//bubble sort
#include <stdio.h>

int main()
{
    int arr[] = {5, 2, 9, 1, 3};
    int n = 5;
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                // swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // print sorted array
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
//reversing an array without new array
#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Reversing array using swapping
    for(i = 0; i < n/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }

    printf("Reversed array is:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
#include <stdio.h>
#include <string.h>
void count(char arr[][10], int size,char stuname[10])
{
    int i;
    int k = 0;
    for (i = 0;i < size;i++)
    {
        if (strcmp(arr[i],stuname) == 0)
        {
            k += 1;
        } 
    }
    printf("The name %s has occured %d times in the list of students",stuname,k);
}
int main()
{
    int n;
    printf("Enter number of students: ");
    scanf("%d",&n);
    int i;
    char name1[10];
    char names[n][10];
    int marks[n];
    char name2[10];
    for (i = 0;i <n;i++)
    {
        printf("Enter name: ");
        scanf("%s",names[i]);
    }
    for (i = 0;i <n;i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks[i]);
    }
    //to check how many times the inputted name occurs in the list of students
    printf("Enter which name to check: ");
    scanf("%s",name1);
    count(names,n,name1);
    //to find out the number of marks a partiular student has got 
    printf("Enter which name whose marks is to be checked: ");
    scanf("%s",name2);
    int found = 0;
    for (i = 0; i<n ;i++)
    {
        if (strcmp(names[i],name2) == 0)
        {
            printf("Name found\n");
            printf("Corresponding marks is %d",marks[i]);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("No such name found\n");
    }
    int newarr[10];
    //if two people have the same name
    int found = 0;
    int a;
    int m = 0;
    for (i = 0; i<n ;i++)
    {
        if (strcmp(names[i],name2) == 0)
        {
            printf("Name found\n");
            newarr[m] = i;
            m++;
            found = 1;
        }
    }
    if (found == 0)
    {
        printf("No such name found\n");
    }
    else
    {
        for (i = 0;i < m;i++)
        {
            a = newarr[i];
            printf("%d",marks[a]);
        }
    }
    return 0;
}
//remove duplicates
#include <stdio.h>
int main()
{
    int arr[10];
    int found;
    int unique[10];
    int n;
    int i;
    int count = 0;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    int j;
    for (i = 0;i <n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }
    for (i = 0;i < n;i++)
    {
        found = 0;
        for (j = 0;j < count;j++)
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
        printf("%d ",unique[i]);
    }
    return 0;
}
//to swap two strings
char temp[20];

strcpy(temp, arr[i]);
strcpy(arr[i], arr[minindex]);
strcpy(arr[minindex], temp);

//sorting strings through bubble sort
#include <stdio.h>
#include <string.h>
int main()
{   
    int n;
    printf("Enter number of strings: ");
    scanf("%d",&n);
    int j;
    int i;
    char arr[n][10];
    char temp[10];
    for (i = 0;i <n;i++)
    {
        printf("Enter string element: ");
        scanf("%s",arr[i]);
    }
    for (i = 0;i < n - 1;i++)
    {
        for (j = 0;j < n - 1 - i;j++)
        {
            if (strcmp(arr[j],arr[j+1]) > 0)
            {
                strcpy(temp,arr[j]);
                strcpy(arr[j],arr[j+1]);
                strcpy(arr[j+1],temp);
            }
        }
    }
    return 0;
}
//prints string and address of a string
#include <stdio.h>
int main()
{
    char arr[2][3] = {"Hi", "OK"};
    for (int i = 0; i < 2; i++)
    {
        printf("%s and %p\n", arr[i], arr[i]); //printf("%s", arr[i]) → prints string
    }                                          //printf("%p", arr[i]) → address of first character
    return 0;
}
//asks the user to enter a username
//if the username entered is one of names in the masterlist then the user is allowed to calculate
//the factorial of the number
#include <stdio.h>
#include <string.h>
void fact()
{
    int n1;
    printf("Enter number whose factorial is to be printed: ");
    scanf("%d",&n1);
    int fact = 1;
    int i;
    for (i = 1;i < n1+1;i++)
    {
        fact *= i;
    }
    printf("Factorial of %d is %d",n1,fact);
}
int main()
{
    char username[10];
    int n;
    int i;
    printf("Enter number of people: ");
    scanf("%d",&n);
    char names[n][10]; //char names[][10] not valid when declaring ok for initilisation
                       //char names[][10] = {"Sonia","Akbar"} is correct
    for (i = 0;i < n;i++)
    {
        printf("Enter name: ");
        scanf("%s",names[i]);
    }
    printf("Enter name to be checked: ");
    scanf("%s",username);
    int found = 0;
    for (i = 0; i <n;i++)
    {
        if (strcmp(names[i],username) == 0)
        {
            found = 1;
            printf("Name found");
            break;
        }
    }
    if (found == 0)
    {
        printf("Name not found");
    }
    else
    {
        fact();
    }
    return 0;
}
//to find root of any function
#include <stdio.h>
#include <math.h>

// function f(x)
float f(float x)
{
    return x*x*x - 4*x - 9;
}

int main()
{
    float a, b, x = 0, x1 = 0, error;
    int itr = 0, maxitr;

    printf("Enter a, b, allowed error and max iterations:\n");
    scanf("%f %f %f %d", &a, &b, &error, &maxitr);

    // check validity
    if (f(a) * f(b) > 0)
    {
        printf("Invalid interval. No root guaranteed.\n");
        return 0;
    }

    do
    {
        x1 = x;                  // store previous value
        x = (a + b) / 2;         // midpoint

        printf("Iteration %d: x = %f\n", itr + 1, x);

        // decide new interval
        if (f(a) * f(x) < 0)
            b = x;
        else
            a = x;

        itr++;

        // stopping condition
        if (fabs(x - x1) < error)
        {
            printf("\nRoot = %f after %d iterations\n", x, itr);
            return 0;
        }

    } while (itr < maxitr);

    printf("Solution did not converge\n");

    return 0;
}
//Newton Rhapson method
#include <stdio.h>
#include <math.h>

// function
float f(float x)
{
    return x*x*x - 4*x - 9;
}

// derivative
float df(float x)
{
    return 3*x*x - 4;
}

int main()
{
    float x0, x1, error;
    int itr = 0, maxitr;

    printf("Enter initial guess, error, max iterations:\n");
    scanf("%f %f %d", &x0, &error, &maxitr);

    do
    {
        x1 = x0 - (f(x0) / df(x0));

        printf("Iteration %d: x = %f\n", itr + 1, x1);

        if (fabs(x1 - x0) < error)
        {
            printf("\nRoot = %f after %d iterations\n", x1, itr + 1);
            return 0;
        }

        x0 = x1;
        itr++;

    } while (itr < maxitr);

    printf("Solution did not converge\n");

    return 0;
}
//bisection with pointer
#include<stdio.h>
#include<math.h>

float fun (float x); 
void bisection (float *x, float a, float b, int *itr);

int main ()
{
    int itr = 0, maxmitr = 10;
    float x, a = 1.0, b = 2.0, allerr, x1;

    scanf("%f", &allerr);   // allowable error

    bisection(&x, a, b, &itr);

    x1 = x;

    while (itr < maxmitr)
    {
        if (fabs(fun(x1)) <= allerr)
            break;

        if (fun(a) * fun(x1) < 0)
            b = x1;
        else
            a = x1;

        bisection(&x1, a, b, &itr);
    }

    printf("Root = %1.4f\n", x1);

    return 0;
}

// function definition
float fun(float x)
{
    return 2*x*x*x - 3*x - 5;
}

// bisection formula
void bisection(float *x, float a, float b, int *itr)
{
    *x = (a + b) / 2;
    (*itr)++;
}
//frequency of each element in an array
#include <stdio.h>
int main()
{
    int arr[10];
    printf("Enter number of elements in the array: ");
    int n;
    int i;
    int j;
    int count = 0;
    scanf("%d",&n);
    for (i = 0;i < n;i++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    int k;
    int freq[10];
    
    int unique[10];
    int found;
    for (i = 0;i <n;i++)
    {
        found = 0;
        for (j = 0;j<count;j++)
        {
            if (unique[j] == arr[i])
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
    int frequen;
    //arr = [1,2,1,5,6,7,3,6,5,7]
    //unique = [1,2,5,6,7,3]
    for (i = 0,k=0;i < count;i++)
    {
        frequen = 0;
        for (j = 0;j < n;j++)
        {
            if (unique[i] == arr[j])
                frequen++;
        }
        freq[k] = frequen;
        k++;
    }
    for (i = 0;i < count;i++)
    {
        printf("%d occurs %d times\n",unique[i],freq[i]);
    }
    return 0;
}