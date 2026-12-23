#include <stdio.h>

void calculate(int a[], int n)
{
    int sum = 0;
    float avg;

    for(int i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);
}

int main()
{
    int a[100], n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    calculate(a, n);

    return 0;
}
