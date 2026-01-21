#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include<math.h>

int main() {
    printf("Hello, EECS2031!\n");
    printf("This program is written in C17 standard.\n");

    int age = 20;
    int year = 2026;

    float gpa = 4.15;

    double pi = 3.141592653589793;

    char initial = 'A';

    char name[] = "Aden";

    bool isStudent = true;

    if (isStudent) {
        printf("I am a student.\n");
    } else {
        printf("I am not a student.\n");
    }   

    int x = 5;
    int y = 10;
    x / y; // integer division, result is 0

    printf("Integer division of %d / %d = %d\n", x, y, x / y); // Always 0 you cannot divide integers to get a float
    printf("Am I a student? %s.\n", isStudent ? "Yes" : "No");
    printf("My name is %s.\n", name);
    printf("My initial is '%c'.\n", initial);
    printf("The value of pi is approximately %.15f.\n", pi);
    printf("My GPA is %.2f.\n", gpa);
    printf("I was born in %d.\n", year - age - 1);
    printf("I am %d years old.\n", age);





//Math function review
int x = 16;
x = sqrt(x); // square root
printf("The square root of 16 is %d\n", x);

x = pow(x, 3); // power
printf("16 raised to the power of 3 is %d\n", x);

float y = 7.25;
y = round(y); // round to nearest integer
printf("7.25 rounded to the nearest integer is %.2f\n", y);

y = ceil(y); // round up
printf("7.25 rounded up is %.2f\n", y);

y = floor(y); // round down
printf("7.25 rounded down is %.2f\n", y);

x = abs(x); // absolute value
printf("The absolute value of -x is %d\n", x);  

x = log2(x); // log base 2
printf("The base-2 logarithm of x is %d\n", x);

x = log10(x); // log base 10
printf("The base-10 logarithm of x is %d\n", x);

x = log(x); // natural log
printf("The natural logarithm of x is %d\n", x);

    return 0;
}