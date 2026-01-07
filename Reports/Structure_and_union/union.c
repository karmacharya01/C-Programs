#include <stdio.h>
union student
{
    char name[20];
    int roll_no;
    float marks;
};

int main()
{
    union student s;
    printf("Enter the name:");
    scanf("%[^\n]", s.name);
    printf("Name=%s\n", s.name);

    printf("\nEnter roll no:");
    scanf("%d", &s.roll_no);
    printf("Roll=%d\n", s.roll_no);

    printf("\nEnter marks:");
    scanf("%d", &s.marks);
    printf("Marks=%.2f ", s.marks);
    
    return 0;
}
