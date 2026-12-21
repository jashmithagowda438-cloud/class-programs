#include <stdio.h>

int main()
{
    char str[100], *ptr;

    printf("Enter a string: ");
    scanf("%99s", str);

    ptr = str;

    while (*ptr != '\0')
    {
        if (*ptr >= 'A' && *ptr <= 'Z')
            *ptr = *ptr + 32;

        ptr++;
    }

    printf("Lowercase string = %s", str);

    return 0;
}
