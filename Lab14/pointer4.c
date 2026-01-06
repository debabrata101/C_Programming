#include <stdio.h>
int main()
{
    int num;
    int *ptr;
    ptr = &num;
    num = 20;

    printf("\nUsing variable num:");
    printf("\nValue of variable num: %d", num);
    printf("\nAddress of variable num: %u", &num);

    printf("\n\nUsing pointer variable:");
    printf("\nValue of variable num: %d", *ptr);
    printf("\nAddress of variable num: %u", ptr);
    return 0;
}
