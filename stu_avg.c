#include <stdio.h>

struct Student
{
    char name[30];
    int m1,m2,m3;
};

int main()
{
    struct Student s;
    float avg;

    printf("Enter name: ");
    scanf("%s",s.name);

    printf("Enter three marks: ");
    scanf("%d%d%d",&s.m1,&s.m2,&s.m3);

    avg=(s.m1+s.m2+s.m3)/3.0;

    printf("Name = %s\n",s.name);
    printf("Average = %.2f",avg);

    return 0;
}
