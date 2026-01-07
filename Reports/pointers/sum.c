#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    int a, b;
    int *pa = &a, *pb = &b; 

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    int sum = *pa + *pb;
    
    printf("Sum: %d\n", sum);

    return 0;
}