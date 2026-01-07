#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // wap to print
    //     1
    //    101
    //   10101
    //  1010101
    // 101010101
    int i, j, k;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5 - i; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= 2 * i - 1; k++)
        {
            printf("%d", k % 2);
        }
        printf("\n");
    }
    return 0;
}