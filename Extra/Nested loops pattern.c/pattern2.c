#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // Wap to print
    // 0
    // 0 1
    // 0 1 0
    // 0 1 0 1
    // 0 1 0 1 0

    int i, j;
    
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j <= i; j++)
        {
            printf("%d", j % 2);
        }
        printf("\n");
    }

    return 0;
}