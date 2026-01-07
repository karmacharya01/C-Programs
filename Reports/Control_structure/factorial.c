#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int n;
    long int fact = 1;

    printf("Enter the value for n:");
    scanf("%d", &n);

    for (int i = 1; i <= n; ++i)
    {
        fact *= i;
    }

    printf("%ld", fact);

    return 0;
}