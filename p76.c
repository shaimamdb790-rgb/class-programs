#include <stdio.h>
int main()
{
    int n, d, max = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while(n > 0)
    {
        d = n % 10;
        if(d > max)
            max = d;
        n = n / 10;
    }

    printf("Largest digit = %d", max);
    return 0;
}
