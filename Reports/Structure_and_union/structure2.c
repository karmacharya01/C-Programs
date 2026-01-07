#include <stdio.h>
#include <stdlib.h>
#

struct Employee
{
    char name[50];
    char address[100];
    int age;
    float salary;
};

int main()
{
    printf("Kritish Karmachraya\n");
    int n;
    float totalSalary = 0, avgSalary;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    // dynamically allocate memory for employees
    struct Employee *emp = (struct Employee *)malloc(n * sizeof(struct Employee));
    if (emp == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Address: ");
        scanf(" %[^\n]", emp[i].address);
        printf("Age: ");
        scanf("%d", &emp[i].age);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\nEmployees aged 20+ with salary more than 20000:\n");
    for (int i = 0; i < n; i++)
    {
        if (emp[i].age >= 20 && emp[i].salary >= 20000)
        {
            printf("\nName: %s\n", emp[i].name);
            printf("Address: %s\n", emp[i].address);
            printf("Age: %d\n", emp[i].age);
            printf("Salary: %.2f\n", emp[i].salary);
        }
    }

    free(emp);
    return 0;
}
