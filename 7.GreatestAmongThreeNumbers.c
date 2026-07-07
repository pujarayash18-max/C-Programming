#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter the value of Number 1 ");
    scanf("%f",&a);
    printf("Enter the value of Number 2 ");
    scanf("%f",&b);
    printf("Enter the Value of Number 3 ");
    scanf("%f",&c);
    if (a>b && b>c)
    {
        printf("A is the Greatest number");
    }
    else if (b>a && b>c)
    {
        printf("B is the Greatest number");
    }
    else
    {
        printf("C is the Greatest Number");
    }
}
