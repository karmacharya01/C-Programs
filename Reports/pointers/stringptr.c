#include <stdio.h>

int main()
{
    char a[50];
    char b[50];
    char *p;
    p = &b;

    printf("Kritish Karmacharya\n");

    printf("Enter first string: ");
    scanf(" %[^\n]", a);  

    printf("Enter second string: ");
    scanf(" %[^\n]", b);  

    printf("%s\t%s", a, p);  

    return 0;
}
