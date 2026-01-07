#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // wap to count age between the 18 to 25
    int n, age[10], i, count = 0;

    printf("Enter the number of students you want to check ages :");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("enter the ages of students %d :", i);
        scanf("%d", &age[i]);
    }

    for (i = 1; i <= n; i++)
    {
        if (age[i] > 18 && age[i] < 25)
        {
            count++;
        }
    }

    printf("the no of students having age between 18-25 are %d", count);

    return 0;
}

