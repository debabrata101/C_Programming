#include <stdio.h>
int main()
{
    int colour;
    printf("Enter the Colour Number(1-3):");
    scanf("%d", &colour);

    switch(colour){
        case 1:
        printf("Colour is Red");
        break;
        case 2:
        printf("Colour is Green");
        break;
        case 3:
        printf("Colour is Blue");
        break;
        default:{
            printf("Invalid colour Number...!");
        }
    }

    return 0;
}