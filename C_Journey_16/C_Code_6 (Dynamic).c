#include <stdio.h>
#include <stdlib.h>

int determinant(int **a, int n)
{
    int det = 0;
    int i, j, k;
    int **temp;

    if(n == 1)
        return a[0][0];

    if(n == 2)
        return a[0][0] * a[1][1] - a[0][1] * a[1][0];

    temp = (int **)malloc((n - 1) * sizeof(int *));

    for(i = 0; i < n - 1; i++)
        temp[i] = (int *)malloc((n - 1) * sizeof(int));

    for(k = 0; k < n; k++)
    {
        int ti = 0;

        for(i = 1; i < n; i++)
        {
            int tj = 0;

            for(j = 0; j < n; j++)
            {
                if(j == k)
                    continue;

                temp[ti][tj] = a[i][j];
                tj++;
            }
            ti++;
        }

        if(k % 2 == 0)
            det += a[0][k] * determinant(temp, n - 1);
        else
            det -= a[0][k] * determinant(temp, n - 1);
    }

    for(i = 0; i < n - 1; i++)
        free(temp[i]);

    free(temp);

    return det;
}

int main()
{
    int **a;
    int n, i, j;

    printf("Enter N: ");
    scanf("%d", &n);

    a = (int **)malloc(n * sizeof(int *));

    for(i = 0; i < n; i++)
        a[i] = (int *)malloc(n * sizeof(int));

    printf("Enter matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Determinant = %d", determinant(a, n));

    for(i = 0; i < n; i++)
        free(a[i]);

    free(a);

    return 0;
}
