#include <stdio.h>
#include <stdlib.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int i, n, sum = 0;
    int *p;

    printf("Enter total number of elements you want:");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    printf("Enter the elements you want to sum:");
    for (i = 0; i < n; i++)
    {
        scanf("%d", (p+i));
    }

    for (i = 0; i < n; i++)
    {
        sum += *(p + i);
    }

    printf("The sum is %d", sum);
    free(p);

    return 0;
}