#include <stdio.h>
int main()
{
    int a[50], n, i, sum = 0;
    float avg;

    printf("enter how many numbers you have:");
    scanf("%d", &n);

    printf("Enter the numbers:");
    for (i = 0; i < n; i++)
    {
        
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    avg =(float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %f", avg);

    return 0;
}