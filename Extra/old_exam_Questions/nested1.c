#include <stdio.h>
int main()
{
    int i, j,k;
    for (i = 5; i > 0; i--)
    {
        for (k = 1; k <= 5-i; k++)
        {
            printf(" ");
        }
        for (j = 0; j < i; j++)
        {
            printf("%d", j % 2 == 0);
        }
        printf("\n");
    }
    return 0;
}