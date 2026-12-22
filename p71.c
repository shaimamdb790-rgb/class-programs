#include <stdio.h>

void readMatrix(int a[20][20], int m, int n)
{
    int i, j;
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void addMatrix(int a[20][20], int b[20][20],
               int c[20][20], int m, int n)
{
    int i, j;
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}

void displayMatrix(int c[20][20], int m, int n)
{
    int i, j;
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int a[20][20], b[20][20], c[20][20];
    int m, n;

    printf("Enter the rows and columns of matrix:\n");
    scanf("%d%d", &m, &n);

    printf("Enter the elements of matrix A:\n");
    readMatrix(a, m, n);

    printf("Enter the elements of matrix B:\n");
    readMatrix(b, m, n);

    addMatrix(a, b, c, m, n);

    printf("The resultant matrix is:\n");
    displayMatrix(c, m, n);

    return 0;
}
