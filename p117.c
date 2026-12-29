#include <stdio.h>

void largest()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a > b)
        printf("A is largest");
    else
        printf("B is largest");
}

int main()
{
    largest();
    return 0;
}
