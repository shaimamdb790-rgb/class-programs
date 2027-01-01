#include <stdio.h>

void reverse(int a[], int n)
{
    int i;

    printf("Reversed array: ");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", a[i]);
    }
}

int main()
{
    int a[5], i;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    reverse(a, 5);

    return 0;
}
