#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // Wap to find composilte or prime number
    int n, i;
    printf("Enter the value for n: ");
    scanf("%d", &n);

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            printf("The given number is composite: %d\n", n);
            return 0;
        }
    }
    // If loop completes, number is prime
    printf("The given number is prime: %d\n", n);
    return 0;
}