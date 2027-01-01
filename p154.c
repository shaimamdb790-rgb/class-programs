#include <stdio.h>

void search(int a[], int n, int key)
{
    int i, found = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Element found");
    else
        printf("Element not found");
}

int main()
{
    int a[5], i, key;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    search(a, 5, key);

    return 0;
}
