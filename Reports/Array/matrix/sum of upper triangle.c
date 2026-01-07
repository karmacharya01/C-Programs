#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int i, j, r1, c1;
    int matrix1[10][10], sumupper = 0, sumlower = 0;

    // taking input for size of matrix
    printf("Enter the no of row in matrix:");
    scanf("%d", &r1);
    printf("Enter the no of col in matrix:");
    scanf("%d", &c1);

    printf("\n");

    // checking is inuted size is square or not
    if (r1 != c1)
    {
        printf("IT is not a square matrix. Rows and columns must be equal.\n");
        return 0;
    }

    // taking input element of matrix 1
    printf("Enter the elements of matrix 1:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\n");

    // printing the inputted element
    printf("The elements of matrix 1:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    // calculating a sum of upper triangle of matrix
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            if (j >= i)
            {
                sumupper += matrix1[i][j];
            }
        }
    }

    printf("Sum of  upper triangle of matrix = %d\n", sumupper);

    // calculating a sum of lower triangle of matrix
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            if (j >= i)
            {
                sumlower += matrix1[j][i];
            }
        }
    }

    printf("Sum of  upper triangle of matrix = %d\n", sumlower);

    return 0;
}