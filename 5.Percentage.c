#include<stdio.h>
void main()
{
    float S1,S2,S3,S4,S5,Pr;
    printf("Enter The Marks of Subject 1: ");
    scanf("%f",&S1);
    printf("Enter The Marks of Subject 2: ");
    scanf("%f",&S2);
    printf("Enter The Marks of Subject 3: ");
    scanf("%f",&S3);
    printf("Enter The Marks of Subject 4: ");
    scanf("%f",&S4);
    printf("Enter The Marks of Subject 5: ");
    scanf("%f",&S5);
    Pr=(S1+S2+S3+S4+S5)/5;
    printf("The percentage of 5 Subject is %.2f",Pr);
}
