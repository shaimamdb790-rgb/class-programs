#include <stdio.h>

int power(int a, int b)
{
    int i, p = 1;

    for(i = 1; i <= b; i++)
        p = p * a;

    return p;
}

int main()
{
    int a, b;
    printf("Enter base and exponent: ");
    scanf("%d%d", &a, &b);

    printf("Power = %d", power(a, b));
    return 0;
}
