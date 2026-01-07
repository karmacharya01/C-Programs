#include <stdio.h>

int main() {
    FILE *file;
    char text[100];

    // Open the file in append mode
    file = fopen("file.txt", "a");

    if (file == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    printf("Enter text to append: ");
    scanf(" %[^\n]", text); // read a line with spaces

    // Write to the file
    fprintf(file, "%s\n", text);

    printf("Data appended successfully.\n");

    // Close the file
    fclose(file);

    return 0;
}
