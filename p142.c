#include <stdio.h>

void calculate(int marks[], int n)
{
    int i, total = 0;
    float percentage;

    for(i = 0; i < n; i++)
    {
        total = total + marks[i];
    }

    percentage = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f", percentage);

    if(percentage >= 40)
        printf("\nResult = PASS");
    else
        printf("\nResult = FAIL");
}

int main()
{
    int marks[5], i;

    printf("Enter marks of 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    calculate(marks, 5);

    return 0;
}
