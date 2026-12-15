#include <stdio.h>

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

int categorizeBMI(float bmi) {
    if (bmi < 18.5f) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0f) {
        printf("Category: Normal\n");
    } else if (bmi < 30.0f) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }
    return 0;
}

int main() {
    float weightKg;
    float heightM;
    float bmi;

    scanf("%f %f", &weightKg, &heightM);

    bmi = calculateBMI(weightKg, heightM);
    printf("BMI: %.2f\n", bmi);
    categorizeBMI(bmi);

    return 0;
}