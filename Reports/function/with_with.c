// with argument with return type
#include <stdio.h>
int sum(int, int);
int main()
{
    printf("Kritish Karmacharya\n");

    int a, b, c;

    printf("Enter the value of a and b:");
    scanf("%d%d", &a, &b);

    c = sum(a, b);

    printf("The sum is %d", c);

    return 0;
}
int sum(int x, int y)
{
    int sum;
    sum = x + y;
    return sum;
}