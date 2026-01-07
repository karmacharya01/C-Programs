#include <stdio.h>

int main()
{
    int num;
    FILE *fptr;

    fptr = fopen("file.txt", "w");  // open file in write mode

    // Take input from user via terminal
    printf("Enter num:\n");
    scanf("%d", &num);

    // Write to file
    fprintf(fptr,"Kritish Karmacharya\n");
    fprintf(fptr, "The given number is: %d\n", num);

    fclose(fptr);
    return 0;
}
