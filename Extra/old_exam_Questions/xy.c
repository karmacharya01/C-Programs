#include <stdio.h>
int mul();
int main()
{
    mul();
}
int mul()
{
    int x, y, mul;
    printf("Enter the value of x and y:");
    scanf("%d%d", &x, &y);

    mul = x * y;

    printf("The value of xy is %d", mul);

    return 0;
}