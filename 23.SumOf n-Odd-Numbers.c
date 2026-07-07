#include<stdio.h>
void main()
{
    int n,i,sum=0;
    printf("Enter the last/ending point of range :");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        if(i%2!=0){
            printf("%d\n",i);
            sum+=i;
        }
    }
    printf("Sum of Numbers %d",sum);
}
