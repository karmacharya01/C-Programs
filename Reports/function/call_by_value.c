#include <stdio.h>
void swap(int , int );
int main()
{
    printf("Kritish Karmacharya\n");
    int x, y;
    printf("Enter the value of a and b:");
    scanf("%d%d", &x, &y);
    swap(x, y);
}
void swap(int a, int b)
{
    a = a + b;
    b = a - b;
    a = a - b;
    printf("The value after swapping are:\na=%d\tb=%d", a, b);
    
}