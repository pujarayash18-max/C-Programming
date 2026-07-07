#include <stdio.h>
void main() {
    int N1, RN = 0, Re, originalNumber;
    printf("Enter the Number: ");
    scanf("%d", &N1);
    originalNumber = N1;
    while (N1 != 0) {
        Re = N1 % 10;
        RN = RN * 10 + Re;
        N1 /= 10;
    }
    if (RN == originalNumber) {
        printf("Number is a palindrome.\n");
    } else {
        printf("Number is not a palindrome.\n");
    }

}
