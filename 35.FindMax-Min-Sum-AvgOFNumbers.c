#include <stdio.h>
void main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int max = arr[0], min = arr[0], sum = 0;
    float avg;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
        sum += arr[i];
    }
    avg = (float)sum / n;
    printf("\nMaximum: %d", max);
    printf("\nMinimum: %d", min);
    printf("\nSum: %d", sum);
    printf("\nAverage: %.2f\n", avg);
}
