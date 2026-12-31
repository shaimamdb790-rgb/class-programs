#include <stdio.h>

struct student
{
    int m1,m2,m3;
    int total;
    float avg;
};

int main()
{
    struct student s;

    printf("Enter three marks: ");
    scanf("%d%d%d",&s.m1,&s.m2,&s.m3);

    s.total = s.m1+s.m2+s.m3;
    s.avg = s.total/3.0;

    printf("Total = %d",s.total);
    printf("\nAverage = %.2f",s.avg);

    return 0;
}
