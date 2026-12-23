#include <stdio.h>

void interest(float p, float r, float t)
{
    float si;
    si = (p * r * t) / 100;
    printf("Simple Interest = %.2f", si);
}

int main()
{
    float p, r, t;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Time: ");
    scanf("%f", &t);

    interest(p, r, t);

    return 0;
}
