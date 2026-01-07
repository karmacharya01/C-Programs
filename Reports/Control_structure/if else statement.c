#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // Wap using if statement
    int num;

    printf("Enter the value for num:");
    scanf("%d", &num);

    if (num % 2 == 0)
    {
        printf("The given number %d is even.", num);
    }
    else
    {
        printf("The given number %d is odd.", num);
    }

    return 0;
}