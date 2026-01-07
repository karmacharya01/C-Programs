#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // Wap using the precendence and associativity operator
    int a, b, c, result;
    printf("Enter the value for a: ");
    scanf("%d", &a);
    printf("Enter the value for b: ");
    scanf("%d", &b);
    printf("Enter the value for c: ");
    scanf("%d", &c);

    // precedence operator
    printf("result using precendence is %d\n", a + b * c); // working mechanisn b*c first and then b*c+a

    // changing precedence using parentheses
    printf("result using precendence is %d\n", (a + b) * c); //working mechanism a+b first beacuse parentheses gives higher precendence and then (a+b)*c

    // Associativity operator                                                          
    printf("Result using accociativity is %d\n", a = b = c); 

    return 0;
}