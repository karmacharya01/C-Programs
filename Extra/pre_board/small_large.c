#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *arr, largest, smallest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int)); // dynamic memory allocation

    if (arr == NULL) {
        printf("Memory not allocated.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = smallest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    free(arr); // free allocated memory
    return 0;
}
