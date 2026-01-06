#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    int found = 0;
    printf("Enter the number to search:");
    scanf("%d", &key);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("%d is found in index %d", key, i);
            found = 1;
            break;
        }
    }
    if (!found)
    {

        printf("%d is not find in the array");
    }

    return 0;
}