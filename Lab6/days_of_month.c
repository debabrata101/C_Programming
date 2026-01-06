#include <stdio.h>
int main()
{
    int month;
    printf("Enter the month :");
    scanf("%d", &month);
    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 10:
    case 12:
        printf("%d is  31 days",month);
        break;
    case 2:
        printf("%d is 28 days and 29 days depend  leap year",month);
        break;

    case 4:
    case 6:
    case 8:
    case 9:
    case 11:
        printf("%d is 30 days",month);
        break;

    default:
        printf("Invalid! Please enter correct month");
        break;
    }
    return 0;
}