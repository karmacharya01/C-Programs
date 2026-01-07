#include <stdio.h>
int fibo(int n);
int main()
{
    printf("Kritish Karmacharya\n");
    int n, i;
    printf("Enter the no of terms:");
    scanf("%d", &n);
    printf("Fibonacci series upto %d terms are:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("%d\t", fibo(i));
    }

    return 0;
}
int fibo(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    else
        return fibo(n - 1) + fibo(n - 2);
}