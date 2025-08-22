#include <stdio.h>

int main() {
    int a, b, temp;

    // Take input from user
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Show before swapping
    printf("\nBefore swapping: a = %d, b = %d\n", a, b);

    // Swap using third variable
    temp = a;
    a = b;
    b = temp;

    // Show after swapping
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
