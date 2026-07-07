#include<stdio.h>
void main()
{
    float T,Min;
    int a,sec,Hr;
    printf("Enter the Time is Seconds : ");
    scanf("%f",&T);
    Hr=T/3600;//2.766
    a=(int)T%3600;//2800
    Min=a/60;//46
    sec=a%60;//40
    printf("Time in Hours %d\n",Hr);
    printf("Time in Minute %.0f\n",Min);
    printf("Time is Seconds %d",sec);

}
