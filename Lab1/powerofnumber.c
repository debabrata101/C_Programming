#include <stdio.h>
int main()
{
    int base, power;
    long long p = 1;
    printf("Enter the base : ");
    scanf("%d", &base);
    printf("Enter the power :");
    scanf("%d", &power);
    p = (power == 0) * 1 +
        (power == 1) * base +
        (power == 2) * base * base +
        (power == 3) * base * base * base +
        (power == 4) * base * base * base * base +
        (power == 5) * base * base * base * base * base;

    printf("%d^%d=%lld", base, power, p);
    return 0;
}

// for (int i = 1; i <= power; i++)
// {
//     p = p * base;
// }