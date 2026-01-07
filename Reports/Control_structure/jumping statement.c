#include <stdio.h>

int main()
{
    printf("Kritish Karmacharya\n");

    // Wap using the break, continue, return and goto statement
    int i;

    printf("Demonstrating break, continue, return, and goto\n");

    // Loop to demonstrate continue and break
    for (i = 1; i <= 10; i++)
    {

        if (i == 3)
        {
            continue; // skip printing 3
        }

        if (i == 7)
        {
            break; // exit the loop when i is 7
        }

        printf("i = %d\n", i);
    }

    // Goto example
    goto message;

    // This line is skipped by goto
    printf("This line will not be printed.\n");

message:
    printf("Jumped here using goto!\n");

    // Return statement to end the program early
    return 0;

    // This code is never executed
    printf("This line after return is never executed.\n");
    
}
