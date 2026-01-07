#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
      
    // Wap to print Diamond pattern
    int i, j, k, n;

    printf("Enter the number of rows you want to print:");
    scanf("%d", &n);

    // upper half of the diamond
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("#");
        }
        printf("\n");
    }

    // lower half od the diamond
    for (i = n - 1; i >= 1; i--)
    {
        for (j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}