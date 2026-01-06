#include <stdio.h>
int main()
{
    int rupee;
    int paisa;
    printf("Enter the amount of paisa :");
    scanf("%d", &paisa);
    rupee = paisa / 100;
    paisa = paisa % 100;

    printf("Rupee = %d \n Paisa = %d", rupee, paisa);
    return 0;
}