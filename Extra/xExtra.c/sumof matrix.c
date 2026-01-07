#include <stdio.h>
#define M 3
#define N 3
int main()
{
    printf("Kritish Karmacharya\n");

    int i, j, matrix1[M][N], matrix2[M][N],sum[M][N];

    printf("Enter the value for Matrix1:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("the firat Matrix is:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    printf("Enter the value for Matrix2:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &matrix2[i][j]);
        }
    }

    printf("the second Matrix is:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d\t", matrix2[i][j]);
        }
        printf("\n");
    }


    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            sum[i][j]= matrix1[i][j] + matrix2[i][j];
        }
    }


    printf("the sum of Matrix is:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}