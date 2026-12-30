#include <stdio.h>

int main()
{
    int a = 25, b = 15;
    int *p = &a, *q = &b;

    if (*p > *q)
        printf("Largest = %d", *p);
    else
        printf("Largest = %d", *q);

    return 0;
}
