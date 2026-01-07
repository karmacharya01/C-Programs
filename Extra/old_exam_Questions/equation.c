#include <stdio.h>
#include <math.h>
int main()
{
    int x,y;
    double eqn;
    printf("Enter the value of x and y:");
    scanf("%d%d",&x,&y);

    eqn = 5*x*sqrt(pow(y,2)+5);

    printf("Answer = %f",eqn);
    return 0;
}