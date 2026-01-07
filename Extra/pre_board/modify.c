#include <stdio.h>

int main()
{
    int num = 10;    // normal integer variable
    int *ptr = &num; // pointer pointing to num

    printf("Before: %d\n", num);

    *ptr = 20; // modifying value of num using pointer

    printf("After: %d\n", num);

    return 0;
}
