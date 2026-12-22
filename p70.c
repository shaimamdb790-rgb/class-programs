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

void transposeMatrix(int a[20][20], int b[20][20], int m, int n)
{
    int i, j;
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            b[j][i] = a[i][j];
        }
    }
}

void displayMatrix(int b[20][20], int n, int m)
{
    int i, j;
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int a[20][20], b[20][20], m, n;

    printf("Enter the rows and columns of matrix:\n");
    scanf("%d%d", &m, &n);

    printf("Enter the elements of matrix A:\n");
    readMatrix(a, m, n);

    transposeMatrix(a, b, m, n);

    printf("The transpose of the matrix is:\n");
    displayMatrix(b, n, m);

    return 0;
}
