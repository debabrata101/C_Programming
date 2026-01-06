#include <stdio.h>

int main() {
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("Value : %d\n", num);
    printf("Address : %p\n", &num);

    printf("Value using pointer: %d\n", *ptr);
    printf("Address using pointer: %p\n", ptr);

    return 0;
}
