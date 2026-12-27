#include <stdio.h>

float convert(float C);

void main()
{
    float C, F;

    printf("Input Celsius: ");
    scanf("%f", &C);

    F = convert(C);

    printf("Fahrenheit is: %f", F);
}

float convert(float C)
{
    return (C * 1.8) + 32;
}
