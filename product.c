#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p;

    printf("Enter product ID: ");
    scanf("%d", &p.id);

    printf("Enter product name: ");
    scanf("%s", p.name);

    printf("Enter product price: ");
    scanf("%f", &p.price);

    printf("\nProduct Details\n");
    printf("ID = %d\n", p.id);
    printf("Name = %s\n", p.name);
    printf("Price = %.2f\n", p.price);

    return 0;
}
