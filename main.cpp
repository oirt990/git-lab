#include <stdio.h>

int main()
{
    const int LEN = 256;
    char str[LEN];
    int count = 0;//test

    printf("Enter string: ");
    gets_s(str, LEN);

    int i;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            count++;
        }
    }

    printf("Count of digits: %d\n", count);
    return 0;
}