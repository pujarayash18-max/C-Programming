//First choice code
#include<stdio.h>
void main()
{
    int ch;
    float N1,N2,R;
    printf("Select the Operation to be performed : \n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division");
    printf("Enter the Choice (1/2/3/4) : ");
    scanf("%d",&ch);
    if (ch<1 || ch>4)
    {
        printf("Enter the Number between 1 to 4");
        return 1;
    }
    printf("Enter the Number 1 : ");
    scanf("%f",&N1);
    printf("Enter the Number 2 : ");
    scanf("%f",&N2);
    switch(ch)
    {
    case 1:
        R=N1+N2;
        printf("Sum of the two given numbers is %.2f",R);
        break;
    case 2:
        R=N1-N2;
        printf("Subtraction of the two given numbers is %.2f",R);
        break;
    case 3:
        R=N1*N2;
        printf("Product of the two given numbers is %.2f",R);
        break;
    case 4:
        if (N2==0)
        {
            printf("The value of N2 Cannot be 0 Please retry\n");
            printf("Enter the Number 2 : ");
            scanf("%f",&N2);
        }
        R=N1/N2;
        printf("Division of the given two numbers is %.2f",R);
        break;
    }
}
