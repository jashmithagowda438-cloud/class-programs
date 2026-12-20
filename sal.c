#include <stdio.h>

struct Employee
{
    char name[30];
    float basic, hra, da, total;
};

int main()
{
    struct Employee e;

    printf("Enter employee name: ");
    scanf("%s",e.name);

    printf("Enter basic salary: ");
    scanf("%f",&e.basic);

    e.hra=e.basic*0.20;
    e.da=e.basic*0.10;
    e.total=e.basic+e.hra+e.da;

    printf("\nEmployee: %s\n",e.name);
    printf("HRA = %.2f\n",e.hra);
    printf("DA = %.2f\n",e.da);
    printf("Total Salary = %.2f",e.total);

    return 0;
}
