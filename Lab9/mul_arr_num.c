#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    int arr[n];
    int mul = 1;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0)
        {
            mul *= arr[i];
        }
    }
    printf("multiply of the all  even element is : %d", mul);
    return 0;
}