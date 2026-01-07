// Wap to find sum of two matrices
#include <stdio.h>
int main()
{
    int i, j, r1, r2, c1, c2;
    int matrix1[10][10], matrix2[10][10], sum[10][10];

    // inputing size of matrix 1
    printf("Enter the no of row in matrix:");
    scanf("%d", &r1);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c1);

    printf("\n");

    // inputing size of matrix 1
    printf("Enter the no of row in matrix:");
    scanf("%d", &r2);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c2);

    printf("\n");

    // checking the condicton if the rows and colums of both matrix same
    if (r1 != r2 && c1 != c2)
    {
        printf("Matrix addition is not possible. Rows and columns must be equal.\n");
        return 0;
    }

    // taking input element in matrix1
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
        for (j = 0; j < c2; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    // taking input element in matrix1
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

    // calcuting sum of matrix 1 and matrix 2
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    // printing output after sum
    printf("The sum of matrix1 and matrix 2:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}