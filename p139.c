#include <stdio.h>

struct distance
{
    int km;
    int m;
};

int main()
{
    struct distance d1,d2,d3;

    printf("Enter first distance: ");
    scanf("%d%d",&d1.km,&d1.m);

    printf("Enter second distance: ");
    scanf("%d%d",&d2.km,&d2.m);

    d3.km = d1.km + d2.km;
    d3.m = d1.m + d2.m;

    d3.km = d3.km + d3.m/1000;
    d3.m = d3.m%1000;

    printf("Total distance = %d km %d m",d3.km,d3.m);

    return 0;
}
