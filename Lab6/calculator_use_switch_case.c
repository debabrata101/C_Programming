#include <stdio.h>
int main()
{
    float num1, num2;
    char operator;
    printf("Enter the operator +,-,*,/:");
    scanf("%c", &operator);
    printf("Enter the two number:");
    scanf("%f%f", &num1, &num2);

    switch (operator)
    {
    case '+':
        printf("%.1f+%.1f=%.1f", num1, num2, num1 + num2);
        break;
    case '-':
        printf("%.1f-%.1f=%.1f", num1, num2, num1 - num2);
        break;
    case '*':
        printf("%.1f*%.1f=%.1f", num1, num2, num1 * num2);
        break;
    case '/':
        printf("%.1f/%.1f=%.1f", num1, num2, num1 / num2);
        break;
    default:
        printf("Error! Input correct Operator.");
        break;
    }

    return 0;
}