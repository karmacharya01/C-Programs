#include <stdio.h>
#include <math.h>
int factorial(int n);
int main()
{
    int x, n, i;
    double term;
    printf("Enter the value of the x: ");
    scanf("%d", &x);
    printf("Enter the number of terms(n): ");
    scanf("%d", &n);

    printf("Series:");
    printf("1");

    for (i = 1; i <= n; i++)
    {
        term = pow(x, i) / factorial(i);
        printf(" + %.2lf", term);
    }

    return 0;
}
int factorial(int n)
{
    long int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}