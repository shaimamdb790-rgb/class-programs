#include <stdio.h>

void bill()
{
    int units;
    float amount;

    printf("Enter units: ");
    scanf("%d", &units);

    amount = units * 5;

    printf("Electricity Bill = %.2f", amount);
}

int main()
{
    bill();
    return 0;
}
