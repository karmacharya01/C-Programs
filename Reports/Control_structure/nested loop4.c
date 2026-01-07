#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // wap to print
    //  # # # # #
    //    # # # #
    //      # # #
    //        # #
    //          #

    int n, i, j, k;

    printf("Enter the number of rows you want to print:");
    scanf("%d", &n);

    for (i = n; i >= 1; i--)
    {
        for (k = 1; k <= n - i; k++)
        {
            printf("\t");
        }
        for (j = 1; j <= i; j++)
        {
            printf("#\t", j);
        }
        printf("\n");
    }
    return 0;
}