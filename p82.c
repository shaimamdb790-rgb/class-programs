#include <stdio.h>

void area(int l, int b)
{
    int a;
    a = l * b;
    printf("Area = %d", a);
}

int main()
{
    int l, b;

    printf("Enter length and breadth: ");
    scanf("%d%d", &l, &b);

    area(l, b);

    return 0;
}
