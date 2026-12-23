#include <stdio.h>

void checkAge(int age)
{
    if(age < 18)
        printf("Below 18 years");
    else
        printf("18 or above");
}

int main()
{
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    checkAge(age);

    return 0;
}
