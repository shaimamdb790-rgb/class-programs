#include <stdio.h>

void largest(int a[], int n)
{
    int i, max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    printf("Largest element = %d", max);
}

int main()
{
    int a[5], i;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    largest(a, 5);

    return 0;
}
