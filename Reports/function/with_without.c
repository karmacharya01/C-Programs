
//  with argument without return type
#include <stdio.h>
void sum(int, int);
int main()
{
    printf("Kritish Karmacharya\n");
    int a, b;
    printf("Enter the value of a and b:");
    scanf("%d%d", &a, &b);
    sum(a, b);
}
void sum(int x, int y)
{
    int sum;
    sum = x + y;
    printf("The sum is %d", sum);
}
