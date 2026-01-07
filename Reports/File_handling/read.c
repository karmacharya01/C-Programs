#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    // Open file in read mode
    fp = fopen("file.txt", "r");

    if (fp == NULL) {
        printf("Error: File not found or cannot be opened.\n");
        return 1;
    }

    printf("File contents:\n");

    // Read character by character until EOF
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
