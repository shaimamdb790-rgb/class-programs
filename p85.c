#include <stdio.h>

void linearSearch(int a[], int n, int key)
{
    int i, found = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position %d", i+1);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found");
}

int main()
{
    int a[20], n, i, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    linearSearch(a, n, key);

    return 0;
}
