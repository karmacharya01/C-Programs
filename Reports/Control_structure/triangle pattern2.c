#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    printf("Kritish Karmacharya\n");

    // wap to print triangle pattern
    // Downside facing triangle pattern
    int n, i, j, k;

    printf("Enter the number you want to print:");
    scanf("%d", &n);

    for (i = n; i >= 1; i--)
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