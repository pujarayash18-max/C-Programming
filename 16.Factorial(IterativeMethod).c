#include<stdio.h>
void main()
{
    int N1,F=1;
    printf("Enter the Number 1 : ");
    scanf("%d",&N1);
    int i=N1;
    while (i>=2)
    {
        F*=i;
        i--;
    }
    printf("Factorial of Number is %d ",F);
}
