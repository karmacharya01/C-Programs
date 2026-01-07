#include <stdio.h>
int main()
{
    FILE *fptr, *fbtr;
    int num;

    fptr = fopen("file.txt", "r");
    fbtr = fopen("prime.txt", "w");

    while (fscanf(fptr, "%d", &num) != EOF)
    {
        if (num >= 1)
        {
            for (int i = 2; i <= num; i++)
            {

                if (num % i == 0)
                {
                    if (i == num) // loop reached num itself → prime
                    {
                        fprintf(fbtr, "%d\n", num);
                    }
                    break;
                }
                // fprintf(fbtr, "%d", num);
            }
        }
    }

    fclose(fptr);
    fclose(fbtr);
    return 0;
}