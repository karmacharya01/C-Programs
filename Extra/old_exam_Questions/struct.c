#include <stdio.h>
#include <string.h>
struct employee
{
    char name[20];
    char department[20];
    char address[20];
    long int salary;
    int age;
} emp[10];
int main()
{
    int i, n;
    printf("Enter the no of employees:");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter the data of employee %d:\n", i + 1);

        printf("Enter the Name :");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter the Department :");
        scanf(" %[^\n]", emp[i].department);

        printf("Enter the Address :");
        scanf(" %[^\n]", emp[i].address);

        printf("Enter the Salary :");
        scanf("%ld", &emp[i].salary);

        printf("Enter the Age :");
        scanf("%d", &emp[i].age);
    }

    for (i = 0; i < n; i++)
    {
        if (emp[i].age >= 30 && emp[i].age <= 50 && strcmp(emp[i].address, "Kathamandu") == 0)
        {
            printf("%s", emp[i].name);
        }
    }
    return 0;
}
