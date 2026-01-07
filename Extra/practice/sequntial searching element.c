// Online C compiler to run C program online
#include <stdio.h>

int main()
{
    // Write C code here

    int n, i, element;
    printf("enter the value of number of numbers you want to put: ");
    scanf("%d", &n);

    int arr[100];

    for (i = 0; i <= n; i++)
    {
        printf("enter the value you want %d:", i);

        scanf("%d", &arr[i]);
    }

    printf("the enterd numbers are: ");
    for (i = 0; i <= n; i++)
    {
        printf("%d, ", arr[i]);
    }

    printf("\nEnter the element to search: ");
    scanf("%d", &element);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == element)
        {
            printf("Element found at index %d\n", i);
        }
    }
    printf("Element not found");
    
    return 0;
}