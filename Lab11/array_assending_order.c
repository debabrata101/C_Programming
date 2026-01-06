#include <stdio.h>
void recursiveSort(int arr[], int size) {
    if (size == 1)
        return; 
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }
    recursiveSort(arr, size - 1);
}

int main() {
    int arr[10]; 
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    recursiveSort(arr, 10);
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}