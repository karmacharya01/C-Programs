#include <stdio.h>
struct Book
{
    long int ISBN;
    char title[20];
    char author[20];
    int price;
} books[11];

int main()
{
    int i, highest = 0, lowest = 0;
    for (i = 0; i < 10; i++)
    {
        printf("Enter the details of book %d\n", i + 1);

        printf("Enter ISBN number: ");
        scanf("%ld", &books[i].ISBN);

        printf("Enter Title: ");
        scanf(" %[^\n]", books[i].title);

        printf("Enter Author: ");
        scanf(" %[^\n]", books[i].author);

        printf("Enter Price: ");
        scanf("%d", &books[i].price);
    }

    for (i = 1; i < 10; i++)
    {
        if (books[i].price > highest)
        {
            highest = i;
        }

        if (books[i].price < lowest)
        {
            lowest = i;
        }
    }

    printf("\nThe records of book having highest:\n");
    printf("ISBN = %ld\tTitle = %s\tAuthor = %s\tPrice = %d", books[highest].ISBN, books[highest].title, books[highest].author, books[highest].price);

    printf("\nThe records of book having lowest:\n");
    printf("ISBN = %ld\tTitle = %s\tAuthor = %s\tPrice = %d", books[lowest].ISBN, books[lowest].title, books[lowest].author, books[lowest].price);

    return 0;
}
