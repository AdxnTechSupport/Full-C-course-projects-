#include <stdio.h>
#include <math.h>
int main() {
    // Circle calculations program
    double radius = 0.0;
    double circumference = 0.0;
    double area = 0.0;
    const double PI = 3.141592653589793;

    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);

    circumference = 2 * PI * radius;
    area = PI * radius * radius;

    printf("For a circle with radius %.2f:\n", radius);
    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    return 0;
}