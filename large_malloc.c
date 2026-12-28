#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
    {
        printf("Memory not allocated");
        return 0;
    }

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", p + i);

    max = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > max)
            max = *(p + i);
    }

    printf("Largest element = %d", max);

    free(p);

    return 0;
}
