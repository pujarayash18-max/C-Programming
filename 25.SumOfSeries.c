#include<stdio.h>
void main()
{
    int j,i,n,sum=0,temp;
    printf("Enter the value of n ");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        temp=0;
        for(j=1;j<=i;j++)
        {
            temp+=j;
        }
        sum+=temp;

    }
    printf("Sum of the  Series is :%d\n",sum);

}
