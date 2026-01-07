#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // wap tp print triangle facing left 
    //          #
    //        # #
    //      # # #
    //    # # # #
    //  # # # # #
    //    # # # #
    //      # # #
    //        # #
    //          #
    int n, i, j, k;
    printf("Enter number of height you want to print:\n");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (k = 1; k <= n - i; k++)
        {
            printf("\t");
        }
        for (j = 1; j <= i; j++)
        {
            printf("#", j);
        }
        printf("\n");
    }

    for (i = n - 1; i >= 1; i--)
    {
        for (k = 1; k <= n - i; k++)
        {
            printf("\t");
        }
        for (j = 1; j <= i; j++)
        {
            printf("#", j);
        }
        printf("\n");
    }

    return 0;
}




