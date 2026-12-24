#include <stdio.h>

int sumDigits(int n);

int main()
{
    int n, sum;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    sum = sumDigits(n);

    printf("Sum of digits = %d", sum);

    return 0;
}

int sumDigits(int n)
{
    int sum = 0;

    while(n > 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }

    return sum;
}
