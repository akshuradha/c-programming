/*#include <stdio.h>
main()
{
    int a;
    int b;
    int c;
    a = 10;
    b = 20;
    c = a+b;
    printf("The sum of %d and %d is %d",a,b,c);

}*/
#include <stdio.h>
#define PI 3.14
float myfunc(float r)
{
    float a;
    a = PI * r * r;
    return a;
}
void main()
{
    float rad;
    float ans;
    printf("Enter radius: ");
    scanf("%f",&rad);
    ans = myfunc(rad);
    printf("The area of the given circle is %f",ans);
}