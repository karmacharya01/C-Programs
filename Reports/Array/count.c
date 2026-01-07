#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // wap to count salary between 10000 to 15000
    int n, salary[100], i, count = 0;

    printf("Enter the number of employess you want to check salary :");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("Enter the salary of employee %d :", i);
        scanf("%d", &salary[i]);

        if (salary[i] >= 10000 && salary[i] <= 15000 )
        {
            count++;
        }
    }

    printf("The number of employee having salary between 10000 t0 15000 are %d", count);

    return 0;
}

