#include <stdio.h>

int main()
{
    int a[5], i, sum = 0;
    int *p;
    float avg;

    p = a;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", p + i);
    }

    for(i = 0; i < 5; i++)
    {
        sum = sum + *(p + i);
    }

    avg = (float)sum / 5;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}
