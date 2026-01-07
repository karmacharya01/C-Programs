#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // wap to print
    //  # # # # #
    //  # # # #
    //  # # #
    //  # #
    //  #

    int n, i, j;

    printf("Enter the number of rows you want to print:");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        for (j = n; j >= i; j--)
        {
            printf("#\t", j);
        }
        printf("\n");
    }
    return 0;
}