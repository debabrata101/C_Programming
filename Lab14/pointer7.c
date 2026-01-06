#include <stdio.h>

int main() {
    char name[] = "Debabrata Das";
    char *ptr;

    ptr = name;

    printf("Your full name is: %s\n", ptr);

    return 0;
}
