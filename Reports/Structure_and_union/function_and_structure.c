#include <stdio.h>

// structure definition
struct student {
    char name[30];
    int roll;
    float marks;
};

// function prototype
void display(struct student s);

int main() {
    struct student s1;

    printf("Enter name: ");
    scanf(" %29[^\n]", s1.name);

    printf("Enter roll number: ");
    scanf("%d", &s1.roll);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    // call function
    display(s1);

    return 0;
}

// function to display details
void display(struct student s) {
    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);
    printf("Marks: %.2f\n", s.marks);
}
