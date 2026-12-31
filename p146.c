#include <stdio.h>

int main()
{
    int n, *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    printf("Square = %d", (*p) * (*p));

    return 0;
}
