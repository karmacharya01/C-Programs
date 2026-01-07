#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    
    // Wap to input string from user and display it
    char name[25];
    printf("Enter your name:");
    scanf("%[^\n]", &name);
    
    printf("Your name is %s", name);

    return 0;
}