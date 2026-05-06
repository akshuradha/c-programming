/*#include <stdio.h>
#include <math.h>
float average(int arr[])
{
    float mean;
    int i;
    float sum = 0.0;
    for (i = 0;i < 7;i++)
    {
        sum += arr[i];
    }
    mean = sum/7;
    return mean;
}
float variance(int arr1[],float mean1)
{
    float var;
    float sum1 = 0.0;
    int i;
    for (i = 0;i < 7;i++)
    {
        sum1 += pow(arr1[i] - mean1,2); 
    }
    var = sum1/7;
    return var;
}
int main()
{
    int week[7];
    int i;
    float avg;
    float var1;
    float std;
    for (i = 0;i < 7;i++)
    {
        printf("Enter sales: ");
        scanf("%d",&week[i]);
    }
    avg = average(week);
    printf("Average sales: %.2f\n",avg);
    var1 = variance(week,avg);
    printf("Variance of sales: %.2f\n",var1);
    std = pow(var1,0.5);
    printf("Standard Deviation: %.2f\n",std);
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int arr[10]; 
    int newarr[10]; 
    int n;
    int i;
    int j;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    for (i = 0; i<n; i++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    int ind;
    printf("Enter index of element which is to be deleted: ");
    scanf("%d",&ind);
    int k = 0;
    int m = 0;
    for (i = 0; i < n;i++)
    {
        if (i != ind)
        {
            newarr[m] = arr[i];
            k += 1;
            m++;
        }
    }
    for (j = 0;j < k;j++)
    {
        arr[j] = newarr[j];
    }
    for (j = 0;j < k;j++)
    {
        printf("%d ",arr[j]);
    }
    return 0;
}
*/
/*#include <stdio.h>
int main()
{
    int stu;
    int subj;
    printf("Enter number of students: ");
    scanf("%d",&stu);
    printf("Enter number of subjects: ");
    scanf("%d",&subj);
    int arr[stu][subj];
    int arrperstu[10];
    int arrpersubj[10];
    int i;
    int j;
    int k;
    int m;
    for (i = 0;i < stu;i++)
    {
        for (j = 0;j < subj;j++)
        {
            printf("Enter marks: ");
            scanf("%d",&arr[i][j]);
        }
    }
    int sum;
    printf("Total marks per student\n");  
    for (i = 0,k = 1;i < stu;i++,k++)
    {   printf("Student %d = ",k);
        sum = 0;
        for (j = 0;j < subj;j++)
        {
            sum += arr[i][j];
        }
        printf("%d\n",sum);
        //arrperstu[i] = sum;
    }
    printf("Total marks per subject\n");  
    for (m = 0;m < subj;m++)
    {   
        printf("Subject %d = ",m+1);
        sum = 0;
        for (i = 0,j = m;i < stu;i++)
        {   
            sum += arr[i][j];
        }
        printf("%d\n",sum);
        //arrpersubj[m] = sum;
    }*/
 /*                 Subjects
          S1   S2   S3   S4   Total
-------------------------------------
Student 1  80   75   90   85    330
Student 2  70   65   60   75    270
Student 3  88   92   85   80    345
-------------------------------------
Total      238  232  235  240 */

/*
printf("\n        Subjects\n");

printf("%-12s", "");   // spacing for row labels //prints 12 spaces

for (i = 1; i <= subj; i++)
{
    printf("%5s%d", "S", i);
}
printf("%7s\n", "Total");

printf("----------------------------------------\n");

for (i = 0; i < stu; i++)
{
    printf("%-12s%d", "Student", i + 1); //prints Student1 then 5 spaces (7+5 = 12) then 1

    for (j = 0; j < subj; j++)
    {
        printf("%5d", arr[i][j]);
    }

    printf("%7d\n", arrperstu[i]);
}

printf("----------------------------------------\n");

printf("%-12s", "Total");

for (i = 0; i < subj; i++)
{
    printf("%5d", arrpersubj[i]);
}*/
/*Always:

Fix width for labels → %-12s
Fix width for numbers → %5d / %7d*/
/*
if it is along row it means that computer is sending to another computer 
and if it is along column means that computer is receiving from another computer

for each computer k
    check row k
        if any value = 1 (except diagonal)
            not sink → move to next computer

    check column k
        if any value = 0 (except diagonal)
            not sink → move to next computer

    if both satisfied
        universal sink found
*/
/*
For computer k:

Row k → should look like

1(diagonal element) 0 0 0   // 1 0 0 0 means thiscomputer does not send data to other computer

Column k → should look like
                            // 1 1 1 1 means thiscomputer is receiving data from other computer
1
1
1
1

(ignore diagonal)
also N = 4 means
Computer 0 
Computer 1
Computer 2
Computer 3 */


/*for each computer k
    check row k
        if any value = 1 (except diagonal)
            not sink → move to next computer

    check column k
        if any value = 0 (except diagonal)
            not sink → move to next computer

    if both satisfied
        universal sink found

N=4
Matrix A:
1 0 0 0
1 1 1 1
1 0 1 0
1 0 1 1   
Output:
Universal sink found at index 1 means the first computer is a universal sink*/
/*
#include <stdio.h>
int main()
{
    int N;
    int i,j;
    int m;
    int h;
    printf("Enter number of rows: ");
    scanf("%d",&N);
    int arr[N][N];
    int q,r;
    for (q = 0;q < N;q++)
    {
        for (r = 0;r < N;r++)
        {
            printf("Enter array elemeny: ");
            scanf("%d",&arr[q][r]);
        }
    }
    int k = 1;
    int p = 1;
    int ach = 0;
    for (i = 0,m = 0;i<N;i++,m++)
    {   
        k = 1; //reseting k as 1 for each computer
        p = 1; //reseting p as 1 for each computer
        for (j = 0;j<N;j++)
        {
            if (i != j)
            {
                if (arr[i][j] == 1)
                    {
                        k = 0;
                        break;  //we realise row check failed we move out
                                //actually there is no point checking column if row itself failed
                                //we go to k == 1 which is false 
                                //also k == 1 and p == 1 is false
                                //so now now to checking next computer
                    }
            }
        }
        if (k == 1)
        {
            for (h = 0,j = m;h < N;h++)
                {   
                    if (h != j)
                    {
                        if (arr[h][j] == 0)
                        {   
                            p = 0;
                            break;  //we realise column check failed we move out
                                    //also k == 1 and p == 1 is false
                                    //so now now to checking next computer
                        } 
                    }
                }
        }
        if (k == 1 && p == 1)
        {
            printf("Universal sink found at index %d",i+1);
            ach = 1;
            break;
        }
    }
    if (ach == 0)
    {
        printf("No universal sink found");
    }
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int N;
    int i,j;
    int m;
    int h;
    printf("Enter number of rows: ");
    scanf("%d",&N);
    int arr[N][N];
    int q,r;
    for (q = 0;q < N;q++)
    {
        for (r = 0;r < N;r++)
        {
            printf("Enter array element: ");
            scanf("%d",&arr[q][r]);
        }
    }
    int k = 1;
    int p = 1;
    int ach = 0;
    for (i = 0,m = 0;i<N;i++,m++)
    {   
        k = 1; 
        p = 1; 
        for (j = 0;j<N;j++)
        {
            if (i != j)
            {
                if (arr[i][j] == 1)
                    {
                        k = 0;
                        break; 
                    }
            }
        }
        if (k == 1)
        {
            for (h = 0,j = m;h < N;h++)
                {   
                    if (h != j)
                    {
                        if (arr[h][j] == 0)
                        {   
                            p = 0;
                            break; 
                        } 
                    }
                }
        }
        if (k == 1 && p == 1)
        {
            printf("Universal sink found at index %d",i+1);
            ach = 1;
            break;
        }
    }
    if (ach == 0)
    {
        printf("No universal sink found");
    }
    return 0;
}*/
//Additional questions
/*#include <stdio.h>
int main()
{
    int row1;
    int col1;
    int i,j;
    int m,n;
    int p,q;
    int arr[10][10];
    int trans[10][10];
    printf("Enter number of rows: ");
    scanf("%d",&row1);
    printf("Enter number of columns: ");
    scanf("%d",&col1);
    for (i = 0; i < row1;i++)
    {
        for (j = 0; j < col1;j++)
        {
            printf("Enter element: ");
            scanf("%d",&arr[i][j]);
        }
    }
    int row2,col2;
    row2 = col1;
    col2 = row1;
    for (m = 0;m < row1;m++)
    {
        for (n = 0;n < col1;n++)
        {
            trans[n][m] = arr[m][n];
        }
    }
    for (p = 0;p < row2;p++)
    {
        for (q = 0;q < col2;q++)
        {
            printf("%d ",trans[p][q]);
        }
    }
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int n1;
    int n2;
    int i = 0,j = 0;
    int newarr[10];
    int p,q,r;
    int arr1[10];
    int arr2[10];
    printf("Enter number of elements in array 1: ");
    scanf("%d",&n1);
    printf("Enter number of elements in array 2: ");
    scanf("%d",&n2);
    for (p = 0;p<n1;p++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr1[p]);
    }
    for (q = 0;q<n2;q++)
    {
        printf("Enter array element: ");
        scanf("%d",&arr2[q]);
    }
    int k = 0;
    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            newarr[k] = arr1[i];
            i++;
        }
        else
        {
            newarr[k] = arr2[j];
            j++;
        }
        k++;
    }
    while(i < n1)
    {
        newarr[k] = arr1[i];
        i++;
        k++;
    }
    while(j < n2)
    {
        newarr[k] = arr2[j];
        j++;
        k++;
    }   
    printf("The sorted array is \n");
    for (r = 0;r < n1+n2;r++)
    {
        printf("%d ",newarr[r]);
    }
    return 0;
}*/
/*
Example
transposig square matrix no of rows = no of columns

Original matrix:

1 2 3
4 5 6
7 8 9

Transpose:

1 4 7
2 5 8
3 6 9

Notice:

2 swaps with 4
3 swaps with 7
6 swaps with 8

We swap only upper triangle with lower triangle.*/
/*#include <stdio.h>
int main()
{
    int row1,col1;
    int i,j;
    int p,q,m,n;
    int n1;
    int arr1[10][10];
    int temp;
    printf("Enter number of rows: ");
    scanf("%d",&row1);
    printf("Enter number of columns: ");
    scanf("%d",&col1);
    for (p = 0; p < row1;p++)
    {
        for (q = 0; q < col1;q++)
        {
            printf("Enter element: ");
            scanf("%d",&arr1[p][q]);
        }
    }
    for (i = 0; i<n1;i++)
    {
        for (j = i+1;j<n1;j++) 
/*for(j=0;j<n1;j++)

This swaps twice:

when (i=1,j=2)
again when (i=2,j=1)

Matrix becomes same as original.*/
        /*{
            if (i != j)
            {
                temp = arr1[i][j];
                arr1[i][j] = arr1[j][i];
                arr1[j][i] = temp;
            } 
        }
    }
    for (m = 0; m < row1;m++)
    {
        for (n = 0; n < col1;n++)
        {
            printf("%d",&arr[m][n]);
        }
        printf("\n");
    }
    return 0;
}*/
/*#include <stdio.h>

int main()
{
    int n, i, j;
    int flag = 0,count = 0;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("Enter element: ");
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (i == j)
            {
                if (arr[i][j] != 1)
                {   
                    flag = 1;
                    break;
                }
            }
            else
            {
                if (arr[i][j] != 0)
                {   
                    count = 1;
                    break;
                }
            }
        }
        if (flag == 1 || count == 1)
        {
            printf("Not an identity matrix\n");
            break;
        }
    }
    if (flag != 1 && count != 1)
    {
        printf("Identity matrix\n");
    }
    return 0;
}*/

/*Program to multiply two matrices. Check for appropriate dimensions before multiplying else print
an error message*/
#include <stdio.h>

int main()
{   
    int p,q,m,n,row1,col1,row2,col2;
    int arr1[10][10];
    int arr2[10][10];

    printf("Enter number of rows: ");
    scanf("%d",&row1);

    printf("Enter number of columns: ");
    scanf("%d",&col1);

    // Input first matrix
    for (p = 0; p < row1; p++)
    {
        for (q = 0; q < col1; q++)
        {
            printf("Enter element: ");
            scanf("%d",&arr1[p][q]);
        }
    }

    printf("Enter number of rows: ");
    scanf("%d",&row2);

    printf("Enter number of columns: ");
    scanf("%d",&col2);

    // Input second matrix
    for (m = 0; m < row2; m++)
    {
        for (n = 0; n < col2; n++)
        {
            printf("Enter element: ");
            scanf("%d",&arr2[m][n]);
        }
    }

    // Check condition
    if (col1 != row2)
    {
        printf("Multiplication is not possible");
    }
    else
    {
        int result[10][10];
        int i, j, k;

        // Initialize result matrix to 0
        for (i = 0; i < row1; i++)
        {
            for (j = 0; j < col2; j++)
            {
                result[i][j] = 0;
            }
        }

        // Matrix multiplication
        for (i = 0; i < row1; i++)
        {
            for (j = 0; j < col2; j++)
            {
                for (k = 0; k < col1; k++)
                {
                    result[i][j] += arr1[i][k] * arr2[k][j];
                }
            }
        }

        // Print result
        printf("Resultant matrix:\n");
        for (i = 0; i < row1; i++)
        {
            for (j = 0; j < col2; j++)
            {
                printf("%5d", result[i][j]);
            }
            printf("\n");
        }
    }
    //to count number of lines,words,characters and vowels in a collection of strings
    #include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[100];

    int characters = 0;
    int words = 0;
    int lines = 0;
    int vowels = 0;

    printf("Enter text (Ctrl+Z then Enter to stop):\n");

    while(fgets(str, sizeof(str), stdin) != NULL)
    {
        characters += strlen(str);

        for(int i = 0; str[i] != '\0'; i++)
        {
            // count words
            if(isspace(str[i]))
                words++;

            // count lines
            if(str[i] == '\n')
                lines++;

            // count vowels
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||
               str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
                vowels++;
        }
    }

    words = words + 1;   // last word

    printf("\nNumber of lines = %d", lines);
    printf("\nNumber of words = %d", words);
    printf("\nNumber of characters = %d", characters);
    printf("\nNumber of vowels = %d", vowels);

    return 0;
}
//merging two arrays
#include <stdio.h>

int main()
{
    int a[50], b[50], c[100];
    int n1, n2, i;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    printf("Enter elements of first array:\n");
    for (i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    printf("Enter elements of second array:\n");
    for (i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    // copy first array
    for (i = 0; i < n1; i++)
        c[i] = a[i];

    // copy second array
    for (i = 0; i < n2; i++)
        c[n1 + i] = b[i];

    printf("Merged array:\n");
    for (i = 0; i < n1 + n2; i++)
        printf("%d ", c[i]);

    return 0;
}
//deletion
p--;   // convert to 0-based index

for (i = p; i < n - 1; i++)
{
    a[i] = a[i + 1];   // shift left
}

n--;   // reduce size
//full code for deletion
#include <stdio.h>

int main() {
    int a[100], n, i, p;

    // input size
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // input elements
    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // position to delete
    printf("Enter position to delete (1 to %d): ", n);
    scanf("%d", &p);

    // validity check
    if (p < 1 || p > n) {
        printf("Invalid position\n");
        return 0;
    }

    // deletion logic
    p--;   // convert to 0-based index

    for (i = p; i < n - 1; i++) {
        a[i] = a[i + 1];   // shift left
    }

    n--;   // reduce size

    // print updated array
    printf("Array after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}