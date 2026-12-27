#include <stdio.h>
#include <ctype.h>

void uppercase(char str[])
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        str[i] = toupper(str[i]);
    }

    printf("Uppercase string = %s", str);
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    gets(str);

    uppercase(str);

    return 0;
}
