#include <stdio.h>

int armstrong(int n);

int main()
{
    int n, result;

    printf("Enter a three-digit number: ");
    scanf("%d", &n);

    result = armstrong(n);

    if (result == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}

int armstrong(int n)
{
    int r, sum = 0;

    while (n > 0)
    {
        r = n % 10;
        sum = sum + r * r * r;
        n = n / 10;
    }

    return sum;
}
