#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // Wap to print
    //     0
    //    010
    //   01010
    //  0101010
    // 010101010
    int i, j, k;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }
        for (k = 0; k < 2 * i - 1; k++)
        {
            printf("%d", k % 2);
        }
        printf("\n");
    }
    return 0;
}