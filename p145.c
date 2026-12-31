#include <stdio.h>

void bill(int units)
{
    float amount;

    if(units <= 100)
        amount = units * 2;
    else if(units <= 200)
        amount = 200 + (units - 100) * 3;
    else
        amount = 500 + (units - 200) * 5;

    printf("Electricity Bill = Rs. %.2f", amount);
}

int main()
{
    int units;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    bill(units);

    return 0;
}
