#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    char name[20] = "KRITISH KARMACHARYA";
    for (int i = 0; i < sizeof(name)-1; i++)
    {
        printf("%c  ",name[i]);
    }
    
    return 0;
}