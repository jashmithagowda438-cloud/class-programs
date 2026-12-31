#include <stdio.h>

int total(int a[], int n)
{
    int i, sum=0;

    for(i=0; i<n; i++)
    {
        sum=sum+a[i];
    }

    return sum;
}

float average(int sum, int n)
{
    return (float)sum/n;
}

int main()
{
    int a[10], n, i, sum;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    sum=total(a,n);
    avg=average(sum,n);

    printf("Total = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}
