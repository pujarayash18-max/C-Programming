#include<stdio.h>
void main()
{
    printf("Enter the Year : ");
    int yr;
    scanf("%d",&yr);
    if (yr%4==0 && !(yr%100==0))
    {
        printf("The given Year is a Leap year");
    }
    else
    {
        printf("The give Year is not a Leap Year");
    }
}
