#include <stdio.h>
int main()
{
    int a[12], i, *S, sum = 0;
    S = &a[0];

    printf("Enter the values:");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", S + i);
        sum += *(S + i);
    }
    printf("Sum using pointer is %d",sum);

    return 0;
}