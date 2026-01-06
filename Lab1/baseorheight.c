#include<stdio.h>
int main(){

    float area, base, height;
    printf("Enter the base : ");
    scanf("%f",&base);
    printf("Enter the height : ");
    scanf("%f",&height);

    area= 0.5*base*height;

    printf("Area of Triangle : %.2f",area);
    return 0;
}