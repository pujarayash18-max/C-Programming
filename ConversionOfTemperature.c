//F=(1.8*C)+32;
#include<stdio.h>
void main()
{
    float F,C;
    /*printf("Enter the temperature in Centigrade ");
    scanf("%f",&C);
    F=(1.8*C)+32;
    printf("Temperature in Fahrenheit is %f",F);*/
    printf("Enter the temperature in Fahrenheit ");
    scanf("%f",&F);
    C=((F-32)*5)/9;
    printf("Temperature in Celcius is %f",C);
}
