/*#include <stdio.h>
int main()
{
    int cor_pin =1234;
    int entered_pin;
    int i = 0;
    int flag = 0;
    while (i < 3)
    {
        printf("Enter pin: ");
        scanf("%d",&entered_pin);
        if (entered_pin == cor_pin)
        {
            printf("You can leave");
            flag = 1;
            break;
        }
        i++;
    }
    if (flag == 0)
    {
        printf("Denied access\n");
    }
    else
    {
        printf("Access approved\n");
    }
    return 0;
}
#include <stdio.h>
int main()
{
    int cor_pin =1234;
    int entered_pin;
    do
    {
        printf("Enter pin: ");
        scanf("%d",&entered_pin);
        if (entered_pin == cor_pin)
        {
            break;
        }
    } while (1);
    return 0;
}*/
//to find number of lines,total length,number of words, number of vowels and number of lower and 
//upper case letters in a sentence
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char sent[100] ;
    int total_length = 0;
    int words = 0;
    int i;
    int upper = 0;
    int lines = 0;
    int lower = 0;
    int vowels = 0;
    printf("Enter strings: ");
    while (fgets(sent,100,stdin) != NULL)
    {
        total_length += strlen(sent);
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
