#include <stdio.h>
#define PI 3.1416

int main() {
    double area, radius, perimeter;
    printf("Enter the radius: ");
    scanf("%lf", &radius);

    area = PI * radius * radius;
    perimeter = 2 * PI * radius;

    printf("The area is: %.2lf\n", area);
    printf("The perimeter is: %.2lf\n", perimeter);

    return 0;
}
