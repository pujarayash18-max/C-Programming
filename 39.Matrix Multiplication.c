#include<stdio.h>
void main()
{
    int r1,c1,r2,c2,i,j;
    printf("Enter number of Rows and Columns of Matrix 1");
    scanf("%d %d",&r1,&c1);
    printf("Enter number of Rows and Columns of Matrix 2");
    scanf("%d %d",&r2,&c2);
    if(c1!=r2)
    {
        printf("Multiplication of these matrix is not possible");
    }
    int M1[r1][c1],M2[r2][c2],R[r1][c2];
    printf("Enter the elements of Matrix 1(%d*%d)\n",r1,c1);
    for (i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            print("Element [%d][%d]"i+1,j+1);
            scanf("%d",&M1[i][j]);
        }
    }
    for (i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            print("Element [%d][%d]"i+1,j+1);
            scanf("%d",&M2[i][j]);
        }
    }
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            R[i][j]=0;
        }
    }
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++);
        {
            for(int k=0;k<c1k++);
            {
                R[i][j]+=M1[i][k]*M2[k][j];
            }
        }
    }
    printf("resultant
}
