#include <stdio.h>

void largest(int a, int b)
{
    if(a > b)
        printf("Largest number is %d", a);
    else
        printf("Largest number is %d", b);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    largest(a, b);

    return 0;
}
