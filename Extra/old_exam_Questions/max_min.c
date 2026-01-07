#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *number, i, min, max;
    number = (int *)malloc(10 * sizeof(int));

    printf("Enter the 10 integers:");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &number[i]);
    }

    min = max = number[0];

    for (i = 1; i < 10; i++)
    {
        if (max < number[i])
        {
            max = number[i];
        }
        if (min > number[i])
        {
            min = number[i];
        }
    }

    printf("the maximum number is %d\n", max);
    printf("the minimum number is %d", min);
    free(number);
    return 0;
}