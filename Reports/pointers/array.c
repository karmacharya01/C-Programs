#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");
    int a[20] = {5, 4, 3, 2, 1};
    int *p = a;
    for (int i = 0; i < 5; i++)
    {
        printf("a[%d]=%d\n", i, *p);
        *p++;
    }

    return 0;
}