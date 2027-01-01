#include <stdio.h>

void greatest(int a, int b)
{
    if(a > b)
        printf("%d is greatest", a);
    else if(b > a)
        printf("%d is greatest", b);
    else
        printf("Both are equal");
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    greatest(a, b);

    return 0;
}
