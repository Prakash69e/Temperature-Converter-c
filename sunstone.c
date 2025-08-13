#include <stdio.h>

void celsiusToOthers(float celsius) {
    printf("Fahrenheit: %.2f\n", (celsius * 9 / 5) + 32);
    printf("Kelvin: %.2f\n", celsius + 273.15);
}

void fahrenheitToOthers(float fahrenheit) {
    printf("Celsius: %.2f\n", (fahrenheit - 32) * 5 / 9);
    printf("Kelvin: %.2f\n", (fahrenheit - 32) * 5 / 9 + 273.15);
}

void kelvinToOthers(float kelvin) {
    printf("Celsius: %.2f\n", kelvin - 273.15);
    printf("Fahrenheit: %.2f\n", (kelvin - 273.15) * 9 / 5 + 32);
}

int main() {
    int choice;
    float temp;

    printf("Temperature Converter\n");
    printf("1. Celsius to Fahrenheit & Kelvin\n");
    printf("2. Fahrenheit to Celsius & Kelvin\n");
    printf("3. Kelvin to Celsius & Fahrenheit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter temperature: ");
    scanf("%f", &temp);

    switch(choice) {
        case 1: celsiusToOthers(temp); break;
        case 2: fahrenheitToOthers(temp); break;
        case 3: kelvinToOthers(temp); break;
        default: printf("Invalid choice!\n");
    }

    return 0;
}
