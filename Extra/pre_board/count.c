#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0, commas = 0, semicolons = 0;
    int i;

    printf("Enter a line of text: ");
    scanf("%[^\n]", str); // read line including spaces

    for (i = 0; str[i] != '\0'; i++)
    {
        char ch = tolower(str[i]);

        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
        else if (isdigit(ch))
            digits++;
        else if (ch == ' ')
            spaces++;
        else if (ch == ',')
            commas++;
        else if (ch == ';')
            semicolons++;
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Commas: %d\n", commas);
    printf("Semicolons: %d\n", semicolons);

    return 0;
}
