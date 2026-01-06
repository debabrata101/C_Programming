#include <stdio.h>
int main() {
    int a, b;
    int *ptr1, *ptr2;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    ptr1 = &a;
    ptr2 = &b;

    printf("\nAddition: %d", (*ptr1) + (*ptr2));
    printf("\nSubtraction: %d", (*ptr1) - (*ptr2));
    printf("\nMultiplication: %d", (*ptr1) * (*ptr2));

    return 0;
}
