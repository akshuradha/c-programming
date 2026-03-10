/*#include <stdio.h>

int main()
{
    int ch, Qty;
    int cost;
    int total;

    printf("Menu:\n");
    printf("1. Pizza - Rs 150\n");
    printf("2. Burger - Rs 80\n");
    printf("3. Pasta - Rs 120\n");
    printf("4. Sandwich - Rs 50\n");
    printf("5. Exit\n");

    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            cost = 150;
            printf("You have ordered Pizza\n");
            break;

        case 2:
            cost = 80;
            printf("You have ordered Burger\n");
            break;

        case 3:
            cost = 120;
            printf("You have ordered Pasta\n");
            break;

        case 4:
            cost = 50;
            printf("You have ordered Sandwich\n");
            break;

        case 5:
            printf("Exit");
            return 0;/*this statement ensures we come out of the function when case 5 hits otherwise after 
            this too we will ask for qty*/
        /*default:
            printf("Invalid Choice");
            return 0;*//*this statement ensures we come out of the function when none of the cases 
            hits otherwise after this too we will ask for qty*/
    //}

    // This part runs only if choice is 1–4
    /*printf("Enter Quantity: ");
    scanf("%d", &Qty);

    total = cost * Qty;
    printf("Total bill amount = Rs %d", total);

    return 0;
}
*/
/*#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a single character: ");
    scanf("%c",&ch);

    
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        // Check if vowel
        if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            printf("Uppercase Vowel\n");
        }
        else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            printf("Lowercase Vowel\n");
        }
        else
        {
            // It is alphabet but not vowel → consonant
            if (ch >= 'A' && ch <= 'Z')
                printf("Uppercase Consonant\n");
            else
                printf("Lowercase Consonant\n");
        }
    }


    else if (ch >= '0' && ch <= '9')
    {
        printf("Numeric Digit\n");

        if (ch > '6')
            printf("High-value digit (>6)\n");
        else
            printf("Low-value digit (<=6)\n");
    }

    
    else
    {
        printf("Special Symbol\n");
    }

    return 0;
}*/
/*#include <stdio.h>
int main()
{
    int creditscore;
    float income;
    float exist_loans;

    printf("Enter creditscore: ");
    scanf("%d",&creditscore);

    printf("Enter income: ");
    scanf("%f",&income);

    printf("Enter exist_loans: ");
    scanf("%f",&exist_loans);

    if (creditscore > 750)
    {
     printf("High creditworthiness\n");
     if ((income > 500000) && (exist_loans < 200000))
     {
        printf("Approved\n");
     }
     else
     {
        printf("Not approved\n");
     }
    }
    else if (creditscore >= 650)
    {
     printf("Moderate creditworthiness\n");
     if ((income > 700000) && (exist_loans < 100000))
     {
        printf("Approved\n");
     }
     else
     {
        printf("Not approved\n");
     }
    }
    else
    {
     printf("Low creditworthiness\n");
     printf("Loan requires special review\n");
    }
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    float cubic;
    float total;
    float gst;
    float final_bill;

    printf("Enter cubic units:");
    scanf("%f",&cubic);

    if (cubic <= 1000)
    {
        total = 750;
    }
    else if ((cubic > 1000) && (cubic <= 2000))
    {
        total = cubic * 5;
    }
    else if ((cubic > 2000) && (cubic <= 3000))
    {
        total = cubic * 10;
    }
    else if (cubic > 3000)
    {
        total = 4500;
    }
    if (total > 10000)
    {
        gst = 0.05 * total;
    } 
    else
    {
        gst = 0;
    }
    final_bill = total + gst;
    printf("The bill amount is Rs %.2f",final_bill);
    return 0;
}*/

//slabwise calculation
/*#include <stdio.h>
int main()
{ 
    float cubic;
    float total;
    float gst;
    float final_bill;

    printf("Enter cubic units:");
    scanf("%f",&cubic);

    if (cubic <= 1000)
    {
        total = 750;
    }
    else if (cubic <= 2000)
    {
        total = 750 + ((cubic - 1000) * 5);
    }
    else if (cubic <= 3000)
    {
        total = 750 + 1000 * 5 + ((cubic - 2000) * 10);
    }
    else
    {
        total = 4500;
    }
    if (total > 10000)
    {
        gst = 0.05 * total;
    } 
    else
    {
        gst = 0;
    }
    final_bill = total + gst;
    printf("The bill amount is Rs %.2f",final_bill);
    return 0;
}*/


//Write a program to input a character and print whether it is a vowel or not using switch case.

/*#include <stdio.h>
int main()
{
    char c;
    printf("Enter character: ");
    scanf("%c",&c);
    switch(c)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel",c);
            break;
        default:
            printf("%c is not a vowel",c);
        
    }
    return 0;
}*/
/*#include <stdio.h>
int main()
{
    char gender;
    int age;
    int wage_per_day;
    int days;
    int tot_wages;

    printf("Enter gender M or F: ");
    scanf(" %c",&gender);

    printf("Enter age: ");
    scanf("%d",&age);

    if (age >= 19 && age <= 30)
    {
        if (gender == 'M')
        {
            wage_per_day = 800;
        }
        else if (gender == 'F')
        {
            wage_per_day = 850;
        }
    }
    else if (age >= 31 && age <= 40)
    {
        if (gender == 'M')
        {
            wage_per_day = 900;
        }
        else if (gender == 'F')
        {
            wage_per_day = 950;
        }
    }
    else
    {
        printf("Enter appropriate age");
        return 0;
    }
    printf("Enter number of days: ");
    scanf("%d",&days);
    tot_wages = wage_per_day * days;
    printf("The total wages is %d",tot_wages);
    return 0;
}*/
/*#include <stdio.h>

int main()
{
    int d1, m1, y1;   // Due date(date u are supposed to return the book)
    int d2, m2, y2;   // Return date(date on which u returned)
    int dueDays, returnDays, lateDays;
    //lateDays means number of days it was delayed by
    float fine;

    printf("Enter Due Date (dd mm yyyy): ");
    scanf("%d%d%d", &d1, &m1, &y1);

    printf("Enter Return Date (dd mm yyyy): ");
    scanf("%d%d%d", &d2, &m2, &y2);

    // Convert both dates to total days (simplified calendar)
    dueDays = y1 * 360 + m1 * 30 + d1;
    returnDays = y2 * 360 + m2 * 30 + d2;

    lateDays = returnDays - dueDays;

    if (lateDays <= 0)
    {
        printf("No fine\n");
    }
    else if (lateDays >= 1 && lateDays <= 5)
    {
        fine = lateDays * 0.50;
        printf("Total fine = Rs %.2f\n", fine);
    }
    else if (lateDays <= 10)
    {
        fine = lateDays * 1.00;
        printf("Total fine = Rs %.2f\n", fine);
    }
    else if (lateDays <= 30)
    {
        fine = lateDays * 5.00;
        printf("Total fine = Rs %.2f\n", fine);
    }
    else
    {
        printf("Membership Cancelled\n");
    }

    return 0;
}*/


//Additional problems
/*#include <stdio.h>
int main()
{
    int a = 398;
    int b = 56;
    int c = 78;
    if ((a <= b) && (a <= c))
        printf("%d is the smallest",a);
    else if (b <= c)
        printf("%d is the smallest",b);
    else 
        printf("%d is the smallest",c);
    return 0;
}*/

/*#include <stdio.h>
int main()
{
    int year;
    printf("Year is ");
    scanf("%d",&year);
    if (((year % 100 == 0) && (year % 400 == 0)) || ((year % 100 != 0) && (year % 4 == 0)))
    {
        printf("It is a leap year");
    }
    else
        printf("Not a leap year");
    return 0;
}*/

/*#include <stdio.h>
#include <math.h>
int main()
{
    int a;
    int b;
    int c;
    int disc;
    float r1;
    float r2;
    scanf("%d%d%d",&a,&b,&c);
    disc = pow(b,2) - 4*a*c ;
    if (disc >= 0)
    {
        r1 = (-b + pow(disc,0.5)) / (float)(2*a);
        r2 = (-b - pow(disc,0.5)) / (float)(2*a);
        printf("The roots are %f and %f\n",r1,r2);
        if (disc == 0)
        {
            printf("Roots are real and equal");
            }
        else
        {
            printf("roots are real and not equal");
        }
    }
    else
    {
        printf("Root are imaginary");
    }
    return 0;
}*/

/*#include <stdio.h>
int main()
{
    int a;
    int b;
    int c;
    scanf("%d%d%d",&a,&b,&c);
    if (((a+b) > c) && ((b+c) > a) && ((a+c) > b))
    {
        if ((a==b) && (b==c))
        {
            printf("Equilateral");
        }
        else if ((a==b) || (b==c) || (a==c))
        {
            printf("Isosceles");
        }
        else
        {
            printf("Scalene");
        }
    }
    else
    {
        printf("Not a triangle");
    }

    return 0;
}*/

#include <stdio.h>
int main()
{
    char ch;
    printf("Enter character:\n");
    scanf(" %c",&ch);
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("It is uppercase. It is to be converted to uppercase./n");
        ch = ch + 32; //a - A = 32(97 - 65 = 32) so just increment ch by 32 character data type is stored by
        //their ascii value
        printf("%c",ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("It is lowercase");
    }
    return 0;
}