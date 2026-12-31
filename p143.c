#include <stdio.h>

void largest(int a, int b, int c)
{
    if(a > b && a > c)
        printf("Largest number = %d", a);
    else if(b > c)
        printf("Largest number = %d", b);
    else
        printf("Largest number = %d", c);
}

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    largest(a, b, c);

    return 0;
}
