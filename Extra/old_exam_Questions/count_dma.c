#include <stdio.h>
#include <stdlib.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // wap to count age between the 18 to 25
    int *age, i, count = 0;

    age = (int *)malloc(20 * sizeof(int));

    for (i = 0; i < 20; i++)
    {
        printf("Enter the ages of students %d :", i + 1);
        scanf("%d", &age[i]);
    }

    for (i = 0; i < 20; i++)
    {
        if (age[i] > 18 && age[i] < 25)
        {
            count++;
        }
    }

    printf("The no of students having age between 18-25 are %d", count);

    free(age);
    return 0;
}
