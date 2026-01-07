#include <stdio.h>
int main()
{
    printf("Kritish Karmacharya\n");

    int i,j;
    char name[] = "UNIVERSITY";
    int size = sizeof(name);

    for(i = 0;i< size;i++){
        for(j=0;j <= i-1;j++){
            printf("%c", name[j]);
        }
        printf("\n");
    }

    return 0;
}