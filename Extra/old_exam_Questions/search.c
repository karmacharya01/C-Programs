#include <stdio.h>
int main()
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    int n, i;
    printf("Enter the num you want to search:");
    scanf("%d", &n);

    for (i = 0; i <= n; i++)
    {
        if (n ==  a[i])
        {
            printf("Number %d found at %d",n,a[i]);
        }
    }
    return 0;
}