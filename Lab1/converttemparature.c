#include<stdio.h>
int main(){
    float F,T,C;
    printf("input temperature is:");
    scanf("%f",&T);

    F=(T*9/5)+32;
    C=(F-32)*5/9;


    printf("The Fahrenheit is %.2f\n",F);
    printf("The Celsius is %.2f",C);

    return 0;
}