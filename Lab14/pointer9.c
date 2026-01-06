#include <stdio.h>

float findAverage(int *arr, int size) {
    float sum = 0;
    float ans;

    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }

    ans = sum / size; 
    return ans;
}

int main() {
    int arr[10];

    printf("Enter 10 integer values:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    float avg = findAverage(arr, 10);
    printf("Average of 10 elements: %.2f\n", avg);

    return 0;
}
