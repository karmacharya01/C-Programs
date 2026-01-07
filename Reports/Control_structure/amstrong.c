#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    int n, d, sum = 0, tem;
    printf("Enter the value for n: ");
    scanf("%d", &n);
    tem = n; // Store the original value of n

    while (n != 0)
    {
        d = n % 10;       // Get the last digit
        sum += d * d * d; // Add the cube of the digit to sum
        n /= 10;          // Remove the last digit
    }
    if (sum == tem)
    { // Compare sum with the original number
        printf("%d is an Armstrong number.\n", tem);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", tem);
    }
    return 0;
}
