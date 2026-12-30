#include <stdio.h>

int main()
{
    int a = 5, square;
    int *p = &a;

    square = (*p) * (*p);

    printf("Square = %d", square);

    return 0;
}
