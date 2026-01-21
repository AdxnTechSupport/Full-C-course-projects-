#include <stdio.h>
int main() {

    int age = 0;
    float gpa = 0.0;
    char grade = '\0'; // Null character initialization
    char name[20] = "";

    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter your GPA: ");
    scanf("%f", &gpa);
    printf("Enter your grade: ");
    scanf(" %c", &grade); // Note the space before %c to consume any
    getchar(); // leftover newline character
    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    printf("You entered:\n");
    printf("Age: %d\n", age);
    printf("GPA: %.2f\n", gpa);
    printf("Grade: %c\n", grade);
    printf("Name: %s", name); // fgets includes the newline character

    return 0;
}