#include <stdio.h>

int arraySum(int *arr, int size); 

int main()
{
    printf("Kritish Karmacharya\n");

    int numbers[50], n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter the integers: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &numbers[i]); 
    }

    int sum = arraySum(numbers, n); 

    printf("Sum of array elements: %d\n", sum);

    return 0;
}

int arraySum(int *arr, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += *(arr + i);  // pointer arithmetic
    }
    return sum;
}
