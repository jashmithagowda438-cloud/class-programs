#include <stdio.h>

int main()
{
    int n, *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    if(*p % 2 == 0)
        printf("Even number");
    else
        printf("Odd number");

    return 0;
}
