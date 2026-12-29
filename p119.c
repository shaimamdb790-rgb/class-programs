#include <stdio.h>
#include <math.h>

void perfect()
{
    int n, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i * i == n)
            flag = 1;
    }

    if(flag == 1)
        printf("Perfect Square");
    else
        printf("Not a Perfect Square");
}

int main()
{
    perfect();
    return 0;
}
