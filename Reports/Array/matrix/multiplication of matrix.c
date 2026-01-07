// Wap to multiplication of the two matrices
#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    int i, j, k, r1, r2, c1, c2;
    int matrix1[10][10], matrix2[10][10], mul[10][10];

    // inputing size of matrix 1
    printf("Enter the no of row in matrix:");
    scanf("%d", &r1);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c1);

    printf("\n");

    // inputing size of matrix 2
    printf("Enter the no of row in matrix:");
    scanf("%d", &r2);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c2);

    printf("\n");

    // checking the condicton if the order i of matrix1 equals to j of matrix2
    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible. Columns of matrix 1 must equal rows of matrix 2.\n");
        return 0;
    }

    // taking input element in matrix 1
    printf("Enter the elements of matrix 1:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\n");

    // printing the element of matrix 1
    printf("The elements of matrix 1:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    // taking input element in matrix 2
    printf("Enter the elements of matrix 2:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &matrix2[i][j]);
        }
    }

    printf("\n");
    // printing the element of matrix 2
    printf("The elements of matrix 2:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d\t", matrix2[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    // calcuting multiplication of matrix 1 and matrix 2
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            for (k = 0; k < c1; k++)
            {
                mul[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    // printing the output after the multiplication
    printf("The sum of matrix1 and matrix 2:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}