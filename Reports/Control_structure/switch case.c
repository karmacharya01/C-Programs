#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    // wap to find days
    int day;
    printf("enter a number(1-7) for the day you want:");
    scanf("%d", &day);
    switch (day)
    {
    case 1:
        printf("Sunday\n");
        break;
    case 2:
        printf("Monday\n");
        break;
    case 3:
        printf("Tuesday\n");
        break;
    case 4:
        printf("Wenesday\n");
        break;
    case 5:
        printf("Thrusday\n");
        break;
    case 6:
        printf("Friday\n");
        break;
    case 7:
        printf("Saturday\n");
        break;
    default:
        printf("Entered number dont contain data");
    }

    return 0;
}