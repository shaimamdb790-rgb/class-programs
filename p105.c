#include <stdio.h>

char convert(char upper);

int main()
{
    char upper, lower;

    printf("Enter the character in uppercase: ");
    scanf("%c", &upper);

    lower = convert(upper);

    printf("The character in lowercase is: %c", lower);

    return 0;
}

char convert(char upper)
{
    return upper + 32;
}
