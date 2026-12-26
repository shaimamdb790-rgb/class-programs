#include <stdio.h>

void sum()
{
    int n, i = 1, s = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(i <= n)
    {
        s = s + i;
        i++;
    }

    printf("Sum = %d", s);
}

int main()
{
    sum();
    return 0;
}
