#include <stdio.h>
#include <string.h>
struct student
{
    char name[20];
    int roll_no;
    char address[20];
} std[10];
int main()
{
    int i, n;
    printf("Enter the no of students:");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter the details od student %d\n", i + 1);
        printf("Enter name:");
        scanf(" %[^\n]", std[i].name);
        printf("Enter roll_no:");
        scanf("%d", &std[i].roll_no);
        printf("Enter Address:");
        scanf(" %[^\n]", std[i].address);
    }

    for (i = 0; i < n; i++)
    {
        if (strcasecmp(std[i].address, "Kathamandu") == 0)
            printf("%s", std[i].name);
    }

    return 0;
}