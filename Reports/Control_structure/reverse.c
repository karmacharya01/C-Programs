#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    // WAP to find reverse number
    long int n, num, reverse = 0;

    printf("Enter a number you want to reverse: ");
    scanf("%ld", &n);

    num = n; // assign input to num for processing

    while (num != 0)
    { 
        reverse = reverse * 10 + num % 10;
        num = num / 10;
    }

    printf("Reversed number: %ld\n", reverse);

    // printf("Kritish Karmacharya\n");
    // // Wap to find reverse number if to change specific digits
    // int n, a, b, c, d;
    // printf("enter a 4 digit number:");
    // scanf("%d", &n);
    // a = n / 1000;
    // b = (n / 100) % 10;
    // c = (n / 10) % 10;
    // d = n % 10;
    // printf("reverse num ie:%d%d%d%d", d, c, b, a);

    return 0;
}