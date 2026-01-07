#include <stdio.h>
#include <stdlib.h>

struct employee {
    char name[30];
    char address[30];
    int age;
    long int salary;
};

int main() {
    printf("Kritish Karmacharya\n");

    int n, i;
    long int sum = 0, avg;

    printf("Enter the no of employees: ");
    scanf("%d", &n);

    struct employee *emp = (struct employee *)malloc(n * sizeof(struct employee));
    if (emp == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\nEnter the details of employees:\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter address: ");
        scanf(" %[^\n]", emp[i].address);

        printf("Enter age: ");
        scanf("%d", &emp[i].age);

        printf("Enter salary: ");
        scanf("%ld", &emp[i].salary);
   
        sum += emp[i].salary;  // add salary while taking input
    }

    avg = sum / n;
    printf("\nThe average salary of employees is: %ld\n", avg);

    free(emp); // release memory
    return 0;
}
