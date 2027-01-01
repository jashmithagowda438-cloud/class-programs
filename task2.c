
#include <stdio.h>

void find(int a[], int n)
{
    int i, large, small;

    large = small = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > large)
            large = a[i];

        if(a[i] < small)
            small = a[i];
    }

    printf("Largest = %d\n", large);
    printf("Smallest = %d", small);
}

int main()
{
    int a[5], i;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    find(a, 5);

    return 0;
}
