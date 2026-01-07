// Wap to sort numbers in ascending and decending order
#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int n, num[100], i, j, temp;

    printf("Enter how many numbers you want to sort: ");
    scanf("%d", &n);

    printf("Enter number : ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    // Sorting in ascending order
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (num[i] > num[j])
            {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }

    printf("The numbers in ascending order are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", num[i]);
    }

    // Sorting in decending order
    // reversing the loop to print 
    printf("\nThe numbers in decending order are:\n");
    for (i = n - 1; i >= 0; i--)
    {
        printf("%d\t", num[i]);
    }

    return 0;
}
