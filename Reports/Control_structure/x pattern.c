#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // Wap to print x pattern
    int i, j, n;

    printf("Enter number of row you want to print:\n");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf((j == i || j == n - i - 1) ? "#" : " ");
        }
        printf("\n");
    }
    
    return 0;
}
