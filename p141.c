#include <stdio.h>

struct bill
{
    int units;
    float amount;
};

int main()
{
    struct bill b;

    printf("Enter electricity units: ");
    scanf("%d",&b.units);

    b.amount = b.units * 5.5;

    printf("Total bill = %.2f",b.amount);

    return 0;
}
