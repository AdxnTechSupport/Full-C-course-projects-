#include <stdio.h>
int main() {
    // Temperature converter program
    char choice = '\0';
    float tempInCelsius = 0.0;
    float tempInFahrenheit = 0.0;
    const float CELSIUS_TO_FAHRENHEIT_MULTIPLIER = 9.0 / 5.0;
    const float CELSIUS_TO_FAHRENHEIT_OFFSET = 32.0;

    printf("Temperature Conversion Calculator\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Enter your choice (C or F): ");
    scanf(" %c", &choice);

    if(choice == 'C' || choice == 'c') {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &tempInCelsius);
        tempInFahrenheit = (tempInCelsius * CELSIUS_TO_FAHRENHEIT_MULTIPLIER) + CELSIUS_TO_FAHRENHEIT_OFFSET;
        printf("Temperature in Fahrenheit: %.2f F\n", tempInFahrenheit);
    } else if(choice == 'F' || choice == 'f') {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &tempInFahrenheit);
        tempInCelsius = (tempInFahrenheit - CELSIUS_TO_FAHRENHEIT_OFFSET) / CELSIUS_TO_FAHRENHEIT_MULTIPLIER;
        printf("Temperature in Celsius: %.2f C\n", tempInCelsius);
    } else {
        printf("Invalid choice.\n");

    }
    return 0;
}