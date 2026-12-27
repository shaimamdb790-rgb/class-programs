#include <stdio.h>

float calculateBMI(float height, float weight)
{
    float bmi;
    bmi = weight / (height * height);
    return bmi;
}

void main()
{
    float height, weight, bmi;

    printf("Enter the height in meters:");
    scanf("%f", &height);

    printf("Enter the weight in kg:");
    scanf("%f", &weight);

    bmi = calculateBMI(height, weight);

    printf("BMI is: %f", bmi);
}
