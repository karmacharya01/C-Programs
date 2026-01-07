#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // wap using if-else-if ladder ststement
    //  greatest amongthree number using if else
    int a, b, c, d;

    printf("Enter the value for a:");
    scanf("%d", &a);
    printf("Enter the value for b:");
    scanf("%d", &b);
    printf("Enter the value for c:");
    scanf("%d", &c);
    printf("Enter the value for d:");
    scanf("%d", &d);

    if (a > b && a > c && a > d)
    {
        printf(" greatest number a is %d", a);
    }
    else if (b > c && b > d)
    {
        printf(" greatest number b is %d", b);
    }
    else if (c > d)
    {
        printf(" greatest number c is %d", c);
    }
    else
    {
        printf(" greatest number d is %d", d);
    }
    
    return 0;
}