#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>
int main() {
    // Weight converter program
    int choice = 0;
    float weightInPounds = 0.0;
    float weightInKilograms = 0.0;
    const float POUNDS_TO_KILOGRAMS = 0.453592;

    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter weight in kilograms: ");
        scanf("%f", &weightInKilograms);
        weightInPounds = weightInKilograms / POUNDS_TO_KILOGRAMS;
        printf("Weight in pounds: %.2f lbs\n", weightInPounds);
    } else if (choice == 2) {
        printf("Enter weight in pounds: ");
        scanf("%f", &weightInPounds);
        weightInKilograms = weightInPounds * POUNDS_TO_KILOGRAMS;
        printf("Weight in kilograms: %.2f kg\n", weightInKilograms);
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}