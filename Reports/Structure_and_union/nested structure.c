//  Program to demonstrate the use of nested structure
#include <stdio.h>
struct personal_record
{
    char name[20];
    struct
    {
        int day_of_birth;
        int month_of_birth;
        int year_of_birth;
    } birthday;
    float salary;
} person;
int main()
{
    printf("Enter full name: ");
    scanf("%[^\n]", person.name);
    printf("Enter day of birthday: ");
    scanf("%d", &person.birthday.day_of_birth);
    printf("Enter month of birthday: ");
    scanf("%d", &person.birthday.month_of_birth);
    printf("Enter year of birthday: ");
    scanf("%d", &person.birthday.year_of_birth);
    printf("Enter salary: ");
    scanf("%f", &person.salary);
    printf("\nName:%s", person.name);
    printf("\nBirthday:%d-%d-%d", person.birthday.month_of_birth,
           person.birthday.day_of_birth, person.birthday.year_of_birth);
    printf("\nSalary:%f", person.salary);
    return 0;

}