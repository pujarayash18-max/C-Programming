#include <stdio.h>
int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
        return n * fact(n - 1);
}
int combination(int n, int r)
{
    return fact(n) / (fact(r) * fact(n - r));
}
void printPascalT(int rows)
{
    for (int i = 0; i < rows; i++)
        {
        for (int j = 0; j < rows - i - 1; j++)
        {
            printf("  ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%4d", combination(i, j));
        }
        printf("\n");
    }
}
void main()
{
    int rows;
    printf("Enter the number of rows for Pascal's Triangle: ");
    scanf("%d", &rows);

    printPascalT(rows);
}
