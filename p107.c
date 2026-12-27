#include <stdio.h>

void prime(int n)
{
    int i, flag = 0;

    for(i = 2; i <= n/2; i++)
    {
        if(n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if(n <= 1 || flag == 1)
        printf("Not Prime");
    else
        printf("Prime Number");
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    prime(n);
    return 0;
}
