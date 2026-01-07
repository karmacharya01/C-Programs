#include <stdio.h>
int main()
{
    char a[10] = "UNIVERSITY";
    int i, j;
    for (i = 0; i <= 10; i++)
    {
        for (j = 0; j < i; j++)
        {
            printf("%c",a[j]);
        }
        printf("\n");
    }
    return 0;
}