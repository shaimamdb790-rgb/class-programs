#include <stdio.h>

float area(float r)
{
    return 3.14 * r * r;
}

int main()
{
    float radius, result;

    printf("Enter the radius of circle: ");
    scanf("%f", &radius);

    result = area(radius);

    printf("Area of circle = %.2f", result);

    return 0;
}
