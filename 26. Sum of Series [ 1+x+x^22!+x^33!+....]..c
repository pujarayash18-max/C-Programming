#include<stdio.h>
#include<math.h>
void main()
{
    int i,n,j;
    float x,term,fact,result;
    printf("Enter the value of X ");
    scanf("%f",&x);
    printf("Enter the value of n");
    scanf("%d",&n);


    for(i=1;i<n;i++)
    {
        term=1.0;
        fact=1.0;
        for(j=1;j<=i;j++)
        {
            fact*=j;
            term=(float)pow(x,i)/fact;
            result+=term;
        }
        printf("Value of series is %.6f\n",result);
    }
}
