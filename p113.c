#include <stdio.h>

void largest()
{
    int a,b;
    scanf("%d%d",&a,&b);

    if(a>b)
        printf("%d is largest",a);
    else
        printf("%d is largest",b);
}

int main()
{
    largest();
    return 0;
}
