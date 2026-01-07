

#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int n;
    printf("Enter the number of terms for the Hillstone series: ");
    scanf("%d", &n);

    int hillstone[100]; // Array to store the series

    // Generate the increasing part of the series
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            hillstone[i - 1] = 1; // First term is 1
        }
        else
        {
            hillstone[i - 1] = hillstone[i - 2] + i; // Add the next integer
        }
    }

    // Print the increasing part
    for (int i = 0; i < n; i++)
    {
        printf("%d ", hillstone[i]);
    }

    // Print the decreasing part
    for (int i = n - 2; i >= 0; i--)
    {
        printf("%d ", hillstone[i]);
    }

    printf("\n");

    return 0;
}