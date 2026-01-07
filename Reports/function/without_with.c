// without argument with return type

#include <stdio.h>
int sum();
int main()
{
    printf("Kritish Karmacharya\n");
    int c;
    c = sum();
    printf("The sum is %d", c);
    return 0;
}
int sum()
{

    int a, b, sum;
    printf("Enter the value of a and b:");
    scanf("%d%d", &a, &b);
    sum = a + b;
    return sum;
}