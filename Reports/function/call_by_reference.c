#include <stdio.h>

int swap(int *a, int *b);

int main() {
    printf("Kritish Karmacharya\n");
    int x, y;
    printf("Enter the value of a and b: ");
    scanf("%d%d", &x, &y);

    swap(&x, &y); // pass addresses
    printf("The value after swapping are:\na = %d\tb = %d\n", x, y);

    return 0;
}

int swap(int *a, int *b) {
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}
