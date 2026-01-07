#include <stdio.h>
struct C_player
{
    char name[20];
    int age;
    char position[20];
    int height;
} player, *cptr;
int main()
{

    cptr = &player; 

    printf("Enter the details of player");
    printf("Enter Name: ");
    scanf(" %[^\n]", cptr->name);
    printf("Enter Age: ");
    scanf("%d", &cptr->age);
    printf("Enter Position: ");
    scanf(" %[^\n]", cptr->position);
    printf("Enter Height: ");
    scanf("%d", &cptr->height);

    printf("Name = %s\tAge = %d\tPositon = %s\tHeight = %d", cptr->name, cptr->age, cptr->position, cptr->height);

    return 0;
}