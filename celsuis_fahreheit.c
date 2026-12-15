#include <stdio.h>

float celsiusToFahrenheit(float c) {
    return (c * 9.0f / 5.0f) + 32.0f;
}

float fahrenheitToCelsius(float f) {
    return (f - 32.0f) * 5.0f / 9.0f;
}

int main() {
    int choice;
    float value;
    float result;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");
    printf("Choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid choice.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Enter Celsius value: ");
            if (scanf("%f", &value) != 1) {
                printf("Invalid temperature value.\n");
                return 1;
            }
            result = celsiusToFahrenheit(value);
            printf("%.1f C = %.1f F\n", value, result);
            break;

        case 2:
            printf("Enter Fahrenheit value: ");
            if (scanf("%f", &value) != 1) {
                printf("Invalid temperature value.\n");
                return 1;
            }
            result = fahrenheitToCelsius(value);
            printf("%.1f F = %.1f C\n", value, result);
            break;

        default:
            printf("Invalid choice. Enter 1 or 2.\n");
            break;
    }

    return 0;
}