#include <stdio.h>

void count(int a[], int n)
{
    int i, even = 0, odd = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d", odd);
}

int main()
{
    int a[5], i;

    printf("Enter 5 numbers: ");

    for(i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    count(a, 5);

    return 0;
}
