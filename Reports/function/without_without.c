// without return type without argument
#include <stdio.h>
void sum();
int main()
{
    printf("Kritish Karmacharya\n");
    sum();
}
void sum()
{
    int a, b, sum;
    printf("Enter the value of a and b:");
    scanf("%d%d", &a, &b);
    sum = a + b;
    printf("the sum is %d", sum);
}
