#include <stdio.h>

int main()
{
    int a[5], sum = 0, i;
    int *ptr;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    ptr = a;

    for(i = 0; i < 5; i++)
    {
        sum = sum + *(ptr + i);
    }

    printf("Sum = %d", sum);

    return 0;
}
