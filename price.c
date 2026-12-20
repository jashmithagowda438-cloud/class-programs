#include <stdio.h>

struct Book
{
    int id;
    char title[30];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter book ID: ");
    scanf("%d",&b.id);

    printf("Enter book title: ");
    scanf("%s",b.title);

    printf("Enter price: ");
    scanf("%f",&b.price);

    printf("\nBook Details\n");
    printf("ID = %d\n",b.id);
    printf("Title = %s\n",b.title);
    printf("Price = %.2f",b.price);

    return 0;
}
