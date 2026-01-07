// Online C compiler to run C program online
#include <stdio.h>
void smallest();
int main()
{
    // Write C code here
    smallest();
    return 0;
}
void smallest()
{
    int a[] = {1, 2, 3, 4, 5};
    int min = a[0];
    int size = sizeof(a)/sizeof(a[0]);
    for (int i = 1; i <= size; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }
    }
    printf("the smallest num in array is %d", min);
}