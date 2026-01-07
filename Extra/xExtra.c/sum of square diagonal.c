#include <stdio.h>
#define M 3
#define N 3
int main()
{
    printf("Kritish Karmacharya\n");

    int i, j, matrix1[M][N], sum = 0;

    printf("Enter the value for Matrix1:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("the Matrix is is:\n");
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
        sum += matrix1[i][i] * matrix1[i][i];
    }

       printf("Sum of squares of diagonal elements = %d\n", sum);
}