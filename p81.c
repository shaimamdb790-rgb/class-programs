#include <stdio.h>

void factorial(int n)
{
    int i, f = 1;

    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }

    printf("Factorial = %d", f);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    factorial(n);

    return 0;
}
