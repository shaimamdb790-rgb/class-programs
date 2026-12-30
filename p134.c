#include <stdio.h>

int main()
{
    int a = 10, b = 20, temp;
    int *p = &a, *q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("A = %d\n", a);
    printf("B = %d", b);

    return 0;
}
