#include <stdio.h>

int main()
{
    printf("Kritish Karmacharya\n");

    int n, a[100], i, small, large;

    printf("Enter how many numbers you want to check: ");
    scanf("%d", &n);

     printf("Enter number : ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    small = large = a[0];  // Initialize after reading input

    for (i = 1; i < n; i++)
    {
        if (a[i] > large)
            large = a[i];

        if (a[i] < small)
            small = a[i];
    }

    printf("The largest number is %d\n", large);
    printf("The smallest number is %d\n", small);

    return 0;
}
