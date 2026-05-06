/*#include <stdio.h>
int length_str(char str2[100])
{
    int i = 0;
    int k = 0;
    while (str2[i] != '\0')
    {
        k++;
        i++;
    }
    return k;
}
void reverse(char str1[100]) //why not array reverse code? i =0 to i = n/2 swap arr[i] and arr[n-i-1]
{
    char rev[100];
    int k;
    int i;
    int j;
    int length = length_str(str1);
    for (i = length - 1,k = 0;i >= 0;i--,k++)
    {
        rev[k] = str1[i];
    }
    for (j = 0; j < k;j++)
    {
        str1[j] = rev[j];
    }
    str1[k] = '\0';
    printf("The reversed string is %s\n",str1);
}
easy:
int main() {
    char str[] = "hello";
    int len = strlen(str);
    char temp; //temp is characteracter not string
    for (int i = 0; i < len/2; i++) {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }

    printf("Reversed: %s", str);
    return 0;
}
void concatenate(char str1[100],char str2[100])
{
    int len1,len2;
    len1 = length_str(str1);
    len2 = length_str(str2);
    char final[100];
    int total_len;
    int i,p;
    int j,m;
    total_len = len1 + len2;
    for (i = 0;i < len1;i++)
    {
        final[i] = str1[i];
    }
    for (j = i,m = 0;j < total_len;j++,m++)
    {
        final[j] = str2[m];
    }
    for (p = 0;p < j;p++)
    {
        str1[p] = final[p];
    }
    str1[p] = '\0';
    printf("The concatenated string is %s\n",str1);
}
void concatenate(char str1[100],char str2[100])
{
    char strfinal[100];
    int n1 = length_str(str1);
    int n2 = length_str(str2);
    int i;
    for (i = 0;i <n1;i++)
    {
        strfinal[i] =str1[i];
    }
    for (i = 0;i < n2;i++)
    {
        strfinal[n1+i] = str2[i];
    }
    for (i = 0;i < n1+n2;i++)
    {
        str1[i] = strfinal[i];
    }
    str1[n1+n2] = '\0';
    printf("%s",str1);
}
easy:
void concatenate(char str1[100], char str2[100])
{
    int n1 = length_str(str1);
    int i = 0;

    while (str2[i] != '\0')
    {
        str1[n1 + i] = str2[i];
        i++;
    }

    str1[n1 + i] = '\0';
}
int compare(char str1[100],char str2[100])
{
    int len1;
    int len2;
    int i;
    int flag = 0;
    len1 = length_str(str1);
    len2 = length_str(str2);
    if (len1 != len2)
    {
        return 0;
    }
    else
    {
        for (i = 0;i < len1;i++)
        {
            if (str1[i] != str2[i])
            {
                flag = 1;
                return 0;
            } 
        }
        if (flag == 0)
        {
            return 1;
        }
    }
}
int checksub(char main[100],char sub[100])
{
    int len1;
    int i;
    int j;
    len1 = length_str(main);
    for (i = 0;i < len1;i++)
    {
        j = 0;
        while ((main[i+j] == sub[j]) && sub[j] != '\0')
        {
            j++;
        }
        if (sub[j] == '\0')
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
    char string[100];
    int ch;
    printf("Enter string: ");
    scanf("%s",string);
    while (1)
    {
        printf("Enter 1 for reversing the string\n");
        printf("Enter 2 for calculating the length of the string\n");
        printf("Enter 3 for concatenating strings\n");
        printf("Enter 4 for comparing strings\n");
        printf("Enter 5 for checking if substring is present or not\n");
        printf("Enter 6 for exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        if (ch == 1)
        {
            reverse(string);
        }
        else if (ch == 2)
        {
            printf("Length of string is: %d\n",length_str(string));
        }
        else if (ch == 3)
        {
            char string2[100];
            printf("Enter other string to be concatenated: ");
            scanf("%s",string2);
            concatenate(string,string2);
        }
        else if (ch == 4)
        {
            int result;
            char string3[100];
            printf("Enter other string to be compared: ");
            scanf("%s",string3);
            result = compare(string,string3);
            if (result == 1)
            {
                printf("Strings are equal\n");
            }
            else
            {
                printf("Strings are not equal\n");
            }
        }
        else if (ch == 5)
        {
            int answer;
            char substr[100];
            printf("Enter the substring: ");
            scanf("%s",substr);
            answer = checksub(string,substr);
            if (answer == 1)
            {
                printf("The substring is present\n");
            }
            else
            {
                printf("The substring is not present\n");
            }
        }
        else if (ch == 6)
        {
            printf("You left\n");
            break;
        }
        else
        {
            printf("Please enter correct choice\n");
        }
    }
    return 0;
}*/
//Write a program to replace all occurrences of a character (as input by user) with another character in a word
//(as input by user).
/*#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    char oldch;
    char newch;
    printf("Enter string: ");
    scanf("%s",str);
    printf("Enter character to be replaced: ");
    scanf(" %c",&oldch);
    printf("Enter new character: ");
    scanf(" %c",&newch);
    int length = strlen(str);
    int i;
    for (i = 0;i < length;i++)
    {
        if (str[i] == oldch)
        {
            str[i] = newch;
        }
    }
    printf("%s",str);
    return 0;
}*/
//to replace first occurence of string with a character
/*#include <stdio.h>

int main() {
    char str[100];
    int i, j, flag;

    printf("Enter a string: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        flag = 0;

        // check if character appeared before
        for (j = 0; j < i; j++) {
            if (str[j] == str[i]) {
                flag = 1;   // already seen
                break;
            }
        }

        // if first occurrence
        if (flag == 0) {
            str[i] = '$';
        }
    }

    printf("Result: %s", str);
    return 0;
}*/
//2. Program to reverse each word in a string.
/*#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    char inter[100];
    int k;
    int i;
    printf("Enter the sentence: ");
    scanf("%[^\n]",str);
    int p,m,n;
    char inter1[100];
    for (i = 0;i < strlen(str); )
    {
        k = 0; // same as inter = ""
        while ((str[i] != ' ') && (str[i] != '\0')) //becos last word does not end with spae but with \0
        {
            inter[k] = str[i];
            k++;
            i++;
        }
        inter[k] = '\0';
        for (m = strlen(inter) - 1,n = 0;m >= 0;m--,n++)
        {
            inter1[n] = inter[m];
        }
        inter1[n] = '\0';
        //pass inter to reversing
        printf("%s",inter1);
        printf(" ");
        //print inter
        //print a space
    }
    return 0;
}
easy:
*/
#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    char words[10][20];
    int i = 0, j = 0, k = 0;
    printf("Enter sentence: ");
    scanf("%[^\n]",str);
    int length = strlen(str);
    for (i = 0;i < length;i++)
    {
        if (str[i] == ' ')
        {
            words[j][k] = '\0';
            k = 0;
            j++;
        }
        else
        {
            words[j][k] = str[i];
            k++;
        }
    }
    words[j][k] = '\0'; //to terminate last word
    j++; //j is number of words
    int p;
    int h;
    char inter[100];
    for (h = 0;h < j;h++)
    {
        strcpy(inter,words[h]);
        char temp;
        int n = strlen(inter);
        for (p = 0;p < n/2;p++)
        {
            //swap inter[i] with inter[n - i -1]
            temp = inter[p];
            inter[p] = inter[n-p-1];
            inter[n-p-1] = temp;
        }
        printf("%s ",inter);
    }
    return 0;  
}
///3. Program to check whether a string is palindrome or not using appropriate string handling functions
/*#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    scanf("%s",str);
    char str1[100];
    int m,n;
    for (m = strlen(str) - 1,n = 0;m >= 0;m--,n++)
    {
        str1[n] = str[m];
    }
    str1[n] = '\0';
    if (strcmp(str,str1) == 0)
    {
        printf("It is a palindrome\n");
    }
    else
    {
        printf("It is not a palindrome\n");
    }
    return 0;
}*/
//easy
/*#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    char backup[100];
    printf("Enter string to be checked: ");
    scanf("%s",str);
    strcpy(backup,str);
    int i;
    int length = strlen(str);
    char temp;
    for (i = 0;i < length/2;i++)
    {
        //swap str[i] with str[length - i -1]
        temp = str[i];
        str[i] = str[length - i- 1];
        str[length - i - 1] = temp;
    }
    if (strcmp(backup,str) == 0)
    {
        printf("%s is a palindrome\n",backup);
    }
    else
    {
        printf("%s is not a palindrome\n",backup);
    }
    return 0;
}*/
#include <stdio.h>
#include <ctype.h>

int main() 
{
    char str[200];
    int words = 0, vowels = 0, lower = 0, upper = 0, length = 0, lines = 0;
    int i;

    printf("Enter text (Ctrl+Z and enter to stop):\n");

    while (fgets(str, sizeof(str), stdin) != NULL) //takes a line
    {
        lines++;   // count each line

        for (i = 0; str[i] != '\0'; i++) //move thru that line
        {
            char ch = str[i];

            length++;

            if (isspace(ch))
                words++;

            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
                ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
                vowels++;

            if (ch >= 'a' && ch <= 'z')
                lower++;

            if (ch >= 'A' && ch <= 'Z')
                upper++;
        }
    }

    words++;  // last word

    printf("Lines: %d\n", lines);
    printf("Words: %d\n", words);
    printf("Length: %d\n", length);
    printf("Vowels: %d\n", vowels);
    printf("Lowercase: %d\n", lower);
    printf("Uppercase: %d\n", upper);

    return 0;
}
