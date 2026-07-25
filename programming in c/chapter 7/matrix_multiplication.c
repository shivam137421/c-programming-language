#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10], m, n, p, q;
    printf("enter the order of matrix a");
    scanf("%d  %d", &m, &n);
    printf("enter the order of matrix b");
    scanf("%d  %d", &p, &q);
    printf("enter the matrix a:");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("enter the matrix b:");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
        for (int j = 0; j < q; j++)
            c[i][j] = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
        {
            for (int k = 0; k < n; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}