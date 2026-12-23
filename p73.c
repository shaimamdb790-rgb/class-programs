#include <stdio.h>

void calculate(int marks[], int n)
{
    int total = 0;
    float average;
    int i;

    for(i = 0; i < n; i++)
    {
        total = total + marks[i];
    }

    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);

    if(average >= 90)
        printf("\nGrade = A+");
    else if(average >= 80)
        printf("\nGrade = A");
    else if(average >= 70)
        printf("\nGrade = B");
    else if(average >= 60)
        printf("\nGrade = C");
    else if(average >= 40)
        printf("\nGrade = D");
    else
        printf("\nGrade = Fail");
}

int main()
{
    int marks[5];
    int i;

    printf("Enter marks of 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("\n----- STUDENT RESULT -----");

    calculate(marks, 5);

    printf("\n");

    return 0;
}
