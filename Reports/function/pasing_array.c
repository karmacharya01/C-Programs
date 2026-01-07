#include <stdio.h>
int sum(int a[]);
int main()
{
    printf("Kritish Karmacharya\n");
    int a[10], i, s;
    printf("Enter the 10 integer:");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    s = sum(a);
    printf("The sum of given numbers are %d", s);
    return 0;
}
int sum(int a[])
{
    int sum = 0;
    for (int i = 0; i < 10; i++)
    {
        sum += a[i];
    }
    return sum;
}