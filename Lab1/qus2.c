// write a program in c to design a calculator to arithmetic Operator?
#include <stdio.h>
int main()
{
    float num1, num2, reminder;
    printf("Enter two number:");
    scanf("%f%f", &num1, &num2);
    reminder = num1-num2*(int)(num1/num2);
    printf("The addition is : %.2f\n The substraction is: %.2f \n The multiplication is: %.2f \n The division is : %.2f \n The reminder is %.2f", num1 + num2, num1 - num2, num1 * num2, num1 / num2, reminder);

    return 0;
}