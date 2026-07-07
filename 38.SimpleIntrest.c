#include<stdio.h>
void main()
{
    float i,p,r,n;
    /*
     i = Simple interest
     p = Principal amount
     r = Rate of interest
     n = Number of years
     */
     printf("Enter the Principal Amount ");
     scanf("%f",&p);
     printf("Enter the Rate of Intrest ");
     scanf("%f",&r);
     printf("Enter the Number of Years ");
     scanf("%f",&n);
     i= (p*r*n)/100;
     printf("Simple Interest is gives as %f",i);
}
