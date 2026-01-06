#include<stdio.h>
int main(){
    float F, C;
    printf("Enter Fahrenheit: ");
    scanf("%f", &F);
    C = (5.0/9.0) * (F - 32);

    printf("The Celsius: %.2f\n", C);

    return 0;
}
