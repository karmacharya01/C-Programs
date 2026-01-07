#include <stdio.h>

int main()
{
    printf("Kritish Karmacharya\n");

    // Wap using the nested if statement
    int age;
    char member[15];

    printf("Enter your age:");
    scanf("%d", &age);
    printf("Inform you are member of the club(in y/n):");
    scanf("%s", &member);

    if (age > 18)
    {
        if (member[0] == 'y' && member[1] == '\0')
        {
            printf("Ticket price is $12.");
        }
        else
        {
            printf("Ticket price is $20.\n");
        }
    }
    else
    {
        printf("Sorry, Peoples under 18 are not allowed.\n");
    }

    return 0;
}
