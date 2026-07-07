#include<stdio.h>
void main()
{
    int sum=0,n;
    printf("Enter the ending point of range");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {
        sum+=i;

    }
    printf("Sum of Numbers %d",sum);
}
