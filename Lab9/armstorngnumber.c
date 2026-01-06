#include <stdio.h>
#include <math.h>

int main()
{
    printf("Armstrong numbers from 1 to 1000:\n");

    for (int num = 1; num <= 1000; num++)
    {
        int sum = 0, temp = num, digits = 0;
        while (temp != 0)
        {
            temp /= 10;
            digits++;
        }

        temp = num;
        while (temp != 0)
        {
            int digit = temp % 10;
            sum += pow(digit, digits);
            temp /= 10;
        }
        if (sum == num)
        {
            printf("%d\n", num);
        }
    }

    return 0;
}