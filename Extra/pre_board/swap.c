#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    int a, b;
    printf("Enter the value for a:");
    scanf("%d", &a);
    printf("Enter the value for b:");
    scanf("%d", &b);
    printf("The value before swapping is\na = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("The value after swapping is\na = %d, b = %d\n", a, b);
    return 0;
}