#include <stdio.h>
int main()
{
    int num1, num2, temp;
    printf("Enter two number :");
    scanf("%d %d", &num1, &num2);

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("Swap number is : %d and %d", num1, num2);

    return 0;
}