#include <stdio.h>

int main()
{
    printf("Kritish Karmacharya\n");

    int matrix[3][3];
    int *ptr = &matrix[0][0]; // pointer to the first element

    printf("Enter elements for 2x2 matrix:\n");
    for (int i = 0; i < 9; i++)
    {
        scanf("%d", ptr + i); // pointer arithmetic
    }

    printf("Matrix elements are:\n");
    for (int i = 0; i < 9; i++)
    {
        printf("%d ", *(ptr + i));
        if ((i + 1) % 2 == 0)
            printf("\n");
    }

    return 0;
}
