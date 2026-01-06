#include <stdio.h>
int main()
{
    int num1, num2;
    printf("Enter the number:");
    scanf("%d%d", &num1, &num2);
    switch (num1 == num2)
    {
    case 1:
        printf("They are equal.");
        break;
    case 0:
        switch (num1 > num2)
        {
        case 0:
            printf("%d is Maximum", num2);
            break;
        case 1:
            printf("%d is Maximum", num1);
        }
    }
    return 0;
}