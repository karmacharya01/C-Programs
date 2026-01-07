#include <stdio.h>
#define M 3
#define N 3
int main()
{
    printf("Kritish Karmacharya\n");

    int i, j, matrix1[M][N], transpose[M][N];

    printf("Enter the value for Matrix1:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("the Matrix to be transpose is is:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            transpose[j][i] = matrix1[i][j];
        }
    }

    printf("the Matrix after transpose is is:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}