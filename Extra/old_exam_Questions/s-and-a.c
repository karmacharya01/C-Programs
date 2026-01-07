#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int weight[10], i, sum = 0, average;

    // Taking inputs
    printf("enter the weight of 5 person :");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &weight[i]);
    }

    // Calculating sum
    for (i = 0; i < 5; i++)
    {
        sum = sum + weight[i];
    }

    // Calculating Average
    average = sum / 5;

    // Printing Outputs
    printf("The sum is %d", sum);
    printf("The Average is %d", average);
    
    return 0;
}