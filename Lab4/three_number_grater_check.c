#include <stdio.h>
int main()
{
    int num1, num2, num3;
    printf("Enter three number:");
    scanf("%d%d%d", &num1, &num2, &num3);
    if (num1 > num2 && num1 > num3)
    {
        printf("%d is big", num1);
    }
    if (num2 > num1 && num2 > num3)
    {
        printf("%d is big", num2);
    }
    if (num3 > num1 && num3 > num2)
    {
        printf("%d is big", num3);
    }

    return 0;
}