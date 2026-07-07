#include<stdio.h>
void main()
{
    int a,b,c,l,p;
    printf("Enter the Number 1 : ");
    scanf("%d",&a);
    printf("Enter the Number 2 : ");
    scanf("%d",&b);
    printf("Enter the Number 3 : ");
    scanf("%d",&c);
    l=(a>b)?a:b;
    p=l*c;
    printf("Answer is %d",p);
}
