#include<stdio.h>
void main()
{
    float S1,S2,S3;
    printf("Enter the Base of the Triangle : ");
    scanf("%f",&S1);
    printf("Enter the Height of the Triangle : ");
    scanf("%f",&S2);
    printf("Enter the Hypotenuse of the Triangle: ");
    scanf("%f",&S3);
    if(S1==S2 && S2==S3)
    {
        printf("The Triangle is Equilateral Triangle");
    }
    else if(S1==S2 || S2==S3)
    {
        printf("The Triangle is Isosceles Triangle");
    }
    else if(pow(S3,2)==pow(S2,2)+pow(S1,2))
    {
        printf("The Triangle is Right Angle Triangle");
    }
}
