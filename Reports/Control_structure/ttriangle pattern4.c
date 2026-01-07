#include <stdio.h>
int main()
{

    printf("Kritish Karmacharya\n");

    // wap to print triangle facing right
    //  #
    //  # #
    //  # # #
    //  # # # #
    //  # # # # #
    //  # # # #
    //  # # #
    //  # #
    //  #

    int n, i, j;

    printf("Enter number of height you want to print:\n");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("#", j);
        }
        printf("\n");
    }

    for (i = 1; i <= n; i++)
    {
        for (j = n - 1; j >= i; j--)
        {
            printf("#", j);
        }
        printf("\n");
    }
    return 0;
}