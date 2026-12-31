#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d",&s.roll);

    printf("Enter name: ");
    scanf("%s",s.name);

    printf("Enter marks: ");
    scanf("%f",&s.marks);

    printf("\nStudent Details");
    printf("\nRoll No: %d",s.roll);
    printf("\nName: %s",s.name);
    printf("\nMarks: %.2f",s.marks);

    return 0;
}
