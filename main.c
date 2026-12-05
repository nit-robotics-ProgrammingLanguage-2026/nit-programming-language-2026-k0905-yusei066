#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    char *left;
    char *right;
    char temp;

    scanf("%s", str);

    left = str;
    right = str + strlen(str) - 1;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    printf("%s", str);
    return 0;
}
