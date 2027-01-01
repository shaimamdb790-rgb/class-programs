#include <stdio.h>

void sum(int a[], int n)
{
    int i, total = 0;

    for(i = 0; i < n; i++)
    {
        total = total + a[i];
    }

    printf("Sum = %d", total);
}

int main()
{
    int a[5], i;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    sum(a, 5);

    return 0;
}
