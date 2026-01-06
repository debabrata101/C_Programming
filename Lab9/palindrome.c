#include <stdio.h>
int main()
{
    printf("Palindrome numbers from 1 to 100:\n");

    for (int i = 1; i <= 100; i++)
    {
        int num = i, reverse = 0, original = num;

        while (num != 0)
        {
            int digit = num % 10;
            reverse = reverse * 10 + digit;
            num /= 10;
        }

        if (original == reverse)
        {
            printf("%d ", original);
        }
    }

    printf("\n");
    return 0;
}