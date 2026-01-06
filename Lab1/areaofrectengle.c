#include <stdio.h>
int main()
{
    double length, width;
    printf("Enter the number :");
    scanf("%lf %lf", &length, &width);
    printf("The area of rectangle is : %.2lf", length * width);

    return 0;
}