#include <stdio.h>

int main()
{
    int a[6], i;
    int *ptr;

    printf("Enter 6 elements: ");

    for(i = 0; i < 6; i++)
    {
        scanf("%d", &a[i]);
    }

    ptr = a;

    printf("Even numbers: ");
    for(i = 0; i < 6; i++)
    {
        if(*(ptr + i) % 2 == 0)
            printf("%d ", *(ptr + i));
    }

    printf("\nOdd numbers: ");
    for(i = 0; i < 6; i++)
    {
        if(*(ptr + i) % 2 != 0)
            printf("%d ", *(ptr + i));
    }

    return 0;
}
