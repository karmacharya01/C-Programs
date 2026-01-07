#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *num, i, j, temp;
    num = (int *)malloc(30 * sizeof(int));

    printf("Enter the age of employee:");
    for (i = 0; i < 30; i++)
    {
        scanf("%d", &num[i]);
    }
    for (i = 0; i < 30 - 1; i++)
    {
        for (j = i + 1; j < 30; j++)
        {
            if (num[i] < num[j])
            {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }
    printf("the largest age of employee is %d", num[0]);
    printf("the second largest age of employee is %d", num[1]);
}

