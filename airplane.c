#include <stdio.h>

// Function prototypes
float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight, baseFare, excessFee;

    // 1. Read input
    printf("Enter travel class (E for Economy, B for Business): ");
    scanf(" %c", &travelClass); // Space before %c ignores leftover whitespace/newlines

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    // 2. Call the three functions
    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

// Returns the base fare based on travel class
float calculateFare(char travelClass) {
    if (travelClass == 'B' || travelClass == 'b') {
        return 6500.00;
    } else if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    } else {
        return 0.00; // Invalid class fallback
    }
}

// Returns the excess baggage fee (0.00 if within allowance)
float checkBaggage(char travelClass, float baggageWeight) {
    float allowance = 0.0;
    float excessWeight = 0.0;
    float feePerKg = 150.00; // Adjust if your Module 7 used a different rate

    if (travelClass == 'B' || travelClass == 'b') {
        allowance = 30.0;    // Adjust if your Module 7 used a different limit
    } else if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.0;    // Adjust if your Module 7 used a different limit
    }

    if (baggageWeight > allowance) {
        excessWeight = baggageWeight - allowance;
        return excessWeight * feePerKg;
    }

    return 0.00;
}


void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n--- BOARDING SUMMARY ---\n");
    if (travelClass == 'B' || travelClass == 'b') {
        printf("Travel Class   : Business\n");
    } else if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class   : Economy\n");
    } else {
        printf("Travel Class   : Invalid\n");
    }

    printf("Baggage Weight : %.2f kg\n", baggageWeight);
    printf("Base Fare      : PHP %.2f\n", baseFare);
    printf("Excess Fee     : PHP %.2f\n", excessFee);
    printf("Total Fare     : PHP %.2f\n", totalFare);
    printf("------------------------\n");
}