#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    int i;

    ptr = arr;

    for (i = 0; i < 5; i++) {
        printf("Element %d: Value = %d, Address = %p\n", i, *(ptr + i), (ptr + i));
    }

    return 0;
}
