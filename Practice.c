/*#include <stdio.h>
#include <ctype.h>*/
/*
Alphabet Check:
• If the character is an alphabet, identify if it is a vowel or consonant.
• Provide separate classifications for uppercase and lowercase vowels and consonants.
Numeric Check:
• Identify if the character is a numeric digit.
• Additionally, provide feedback on its range (e.g., high-value digit > 6).
Special Symbol Check:
• If the character is neither an alphabet nor a numeric digit, classify it as a special symbol.
*/
/*int main()
{
    char ch;
    printf("Enter character: ");
    scanf(" %c",&ch);
    if (isalpha(ch))
    {
        if (isupper(ch))
        {
            if ((ch == 'A') || (ch == 'E') || (ch == 'I') || (ch == 'O') || (ch == 'U'))
            {
                printf("%c is upper case vowel\n",ch);
            }
            else
            {
                printf("%c is upper case consonant\n",ch);
            }
        }
        else //lower case
        {
            if ((ch == 'a') || (ch == 'e') || (ch == 'i') || (ch == 'o') || (ch == 'u'))
            {
                printf("%c is lower case vowel\n",ch);
            }
            else
            {
                printf("%c is lower case consonant\n",ch);
            }
        }
    }
    else if (isdigit(ch))
    {
        if (ch > '6')
        {
            printf("High value digit\n");
        }
        else
        {
            printf("Low value digit\n");
        }
    }
    else
    {
        printf("Special character\n");
    }
    return 0;
}*/
/*include <stdio.h>
#include <ctype.h>
int main()
{
    char ch;
    printf("Enter character: ");
    scanf(" %c",&ch);
    if (isupper(ch))
    {
        printf("Converted to %c\n",tolower(ch));
    }
    else
    {
        printf("The character is %c\n",ch);
    }
    return 0;
}*/
/*
Program to calculate the roots of a quadratic equation. Check if the roots are real or
imaginary and calculate the roots only if they are real. Else print “Imaginary roots”
*/
/*#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c;
    float r1,r2;
    printf("Enter coefficients of x square, x and constant: ");
    scanf("%d%d%d",&a,&b,&c);
    int disc;
    disc = b*b - 4*a*c;
    if (disc >= 0)
    {
        r1 = (-b + pow(disc,0.5)) / (float)(2 * a);
        r2 = (-b - pow(disc,0.5)) / (float)(2 * a);
        printf("Roots are %.2f and %.2f\n",r1,r2);
        if (disc == 0)
        {
            printf("roots are real and equal\n");
        }
        else
        {
            printf("roots are distinct and real");
        }
    }
    else
    {
        printf("Roots are imaginary\n");
    }
    return 0;
}*/