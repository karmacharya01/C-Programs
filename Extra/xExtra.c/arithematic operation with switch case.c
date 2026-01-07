#include <stdio.h>
int main()
{
    int a, b, calc;
    printf("Enter the value for a:");
    scanf("%d", &a);
    printf("Enter the value for b:");
    scanf("%d", &b);

    printf("Enter (1-5) to use Addiction, Subtraction, Multiplication, Division, Modulus Division respevtively.\n");
    scanf("%d", &calc);

    switch (calc)
    {
    case 1:
        printf("Addition of %d + %d is %d",a, b, a + b);
        break;
    case 2:
        printf("Subtraction of %d - %d is %d",a, b, a - b);
        break;
    case 3:
        printf("Multiplication of %d * %d is %d",a, b, a * b);
        break;
    case 4:
        printf("Division of %d / %d is %d", a, b, a / b);
        break;
    case 5:
        printf("Modulus Division of %d %% %d is %d", a, b, a % b);
        break;
    default:
        printf("Entered number is out of range");
        break;
    }
}
