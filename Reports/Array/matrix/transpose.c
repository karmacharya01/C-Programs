#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

   int i, j, r1, c1;
    int matrix1[10][10], transpose[10][10];

    printf("Enter the no of row in matrix:");
    scanf("%d", &r1);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c1);

    printf("Enter the elements of matrix :\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\n");

    printf("The elements of matrix :\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

     for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            transpose[j][i] = matrix1[i][j];
        }
    }

    printf("The Matrix after transpose is is:\n");
    for (i = 0; i < c1; i++)
    {
        for (j = 0; j < r1; j++)
        {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }
}