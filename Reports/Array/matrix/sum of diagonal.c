#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int i, j, r1, c1;
    int matrix[10][10], sum = 0, sumsquare = 0;

    // taking input for size of matrix
    printf("Enter the no of row in matrix:");
    scanf("%d", &r1);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c1);

    // checking is inuted size is square or not
    if (r1 != c1)
    {
        printf("IT is not a square matrix. Rows and columns must be equal.\n");
        return 0;
    }

    // taking input element of matrix 1
    printf("Enter the elements of matrix :\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\n");
     printf("The elements of matrix :\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    // calculating a sum of diagonal
    for (i = 0; i < r1; i++)
    {
        sum += matrix[i][i];
    }

    printf("Sum of diagonal elements = %d\n", sum);

    // calculating a sum of square of diagonal
    for (i = 0; i < r1; i++)
    {
        sumsquare += matrix[i][i] * matrix[i][i];
    }

    printf("Sum of diagonal elements = %d\n", sum);
    printf("Sum of squares of diagonal elements = %d\n", sumsquare);

    return 0;
}