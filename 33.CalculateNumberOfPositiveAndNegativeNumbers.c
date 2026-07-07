#include <stdio.h>

void main() {
    int n, PC = 0, NC = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0)
            {
                PC++;
            }
        else if (arr[i] < 0)
            {
                NC++;
            }
    }
    printf("Number of positive numbers: %d\n", PC);
    printf("Number of negative numbers: %d\n", NC);

}
