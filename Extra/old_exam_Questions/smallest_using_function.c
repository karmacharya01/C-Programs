// Wap to find the largest and smallest numbers
#include <stdio.h>
int smallest(int a[], int n);
int main()
{
    printf("Kritish Karmacharya\n");

    int n, a[100], i;

    printf("Enter the how many number you want to check :");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("enter the numbers you ant to check %d :", i+1);
        scanf("%d", &a[i]);
    }
    int small = smallest(a, n);
    printf("The smallest number is %d\n", small);

    return 0;
}
int smallest(int a[], int n)
{
    int small = a[0];

    for (int i = 1; i < n; i++)
    {
        if (small > a[i])
        {
            small = a[i];
        }
    }
    return small;
}
