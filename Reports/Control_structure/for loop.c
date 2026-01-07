#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // Wap using the for loop
    int n;

    printf("Enter a number you want to print table:\n");
    scanf("%d", &n);

    for (int i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", n, i, n * i);
    }

    return 0;
}