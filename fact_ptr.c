#include <stdio.h>

int main()
{
    int n, i;
    int fact = 1;
    int *p = &fact;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        *p = *p * i;

    printf("Factorial = %d", *p);

    return 0;
}
