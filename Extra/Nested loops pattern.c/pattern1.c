#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // Wap to print
    // 1
    // 1 0
    // 1 0 1
    // 1 0 1 0
    // 1 0 1 0 1
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j % 2);
        }
        printf("\n");
    }

    return 0;
}