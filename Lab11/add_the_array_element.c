#include <stdio.h>
void addArray(int arr1[], int arr2[], int result[], int index, int size);

int main()
{
    int n;
    printf("Enter the number in the array: ");
    scanf("%d", &n);
    int arr1[n];
    printf("enter the first array element:");
    for (int i = 0; i < n; i++)
    {

        scanf("%d", &arr1[i]);
    }
    int arr2[n];
    printf("Enter the second array element:");
    for (int i = 0; i < n; i++)
    {

        scanf("%d", &arr2[i]);
    }
    int result[n];
    addArray(arr1, arr2, result, 0, n);
    
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", result[i]);
    }
    return 0;
}
void addArray(int arr1[], int arr2[], int result[], int index, int size)
{
    if (index >= size)
    {
        return;
    }
    result[index] = arr1[index] + arr2[index];
    addArray(arr1, arr2, result, index + 1, size);
}