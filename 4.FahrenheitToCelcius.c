//F=(1.8*C)+32;
#include<stdio.h>
void main()
{
    float F,C;
    printf("Enter the temperature in Fahrenheit  ");
    scanf("%f",&F);
    C=((F-32)*5)/9;
    printf("Temperature in Celcius is %.2f",C);
}
