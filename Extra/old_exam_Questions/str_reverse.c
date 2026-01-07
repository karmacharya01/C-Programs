#include <stdio.h>

int main() {
    char str[100], rev[100];
    int i, j, length = 0;

    printf("Enter a string: ");
    scanf("%[^\n]",str) ; // read string from keyboard

    // calculate length of string manually
    while (str[length] != '\0') {
        length++;
    }

    // reverse the string
    j = 0;
    for (i = length - 1; i >= 0; i--) {
        rev[j] = str[i];
        j++;
    }
    rev[j] = '\0';  // null-terminate the reversed string

    printf("Reversed string: %s\n", rev);

    return 0;
}
