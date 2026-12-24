#include <stdio.h>

void binary(int n)
{
    int a[20], i = 0;

    while(n > 0)
    {
        a[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("Binary number = ");

    for(i = i - 1; i >= 0; i--)
    {
        printf("%d", a[i]);
    }
}

int main()
{
    int n;

    printf("Enter a decimal number: ");
    scanf("%d", &n);

    binary(n);

    return 0;
}
