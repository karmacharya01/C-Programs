#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n = 3, i;

    ptr = (int *)calloc(n, sizeof(int));

    printf("Enter 3 numbers:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Now change size to 5 using realloc
    ptr = (int *)realloc(ptr, 5 * sizeof(int));

    printf("Enter 2 more numbers:\n");
    for (i = 3; i < 5; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("All 5 numbers:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    return 0;
}
