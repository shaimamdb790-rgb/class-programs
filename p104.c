#include <stdio.h>
#include <math.h>

float distance(int x1, int y1, int x2, int y2);

void main()
{
    int x1, y1, x2, y2;
    float dist, ans;

    printf("Input the value for x1, y1, x2, y2: ");
    scanf("%d%d%d%d", &x1, &y1, &x2, &y2);

    dist = distance(x1, y1, x2, y2);

    ans = sqrt(dist);

    printf("Distance is = %f", ans);
}

float distance(int x1, int y1, int x2, int y2)
{
    return ((x2-x1)*(x2-x1)) + ((y2-y1)*(y2-y1));
}
