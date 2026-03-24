#include <stdio.h>
int main()
{
    char str[100], rev[100];
    int len = 0, i, pal = 1;
    printf("Enter string: ");
    scanf("%s", str);
    while (str[len] != '\0')
        len++;
    for (i = 0; i < len; i++)
    {
        rev[i] = str[len - 1 - i];
    }
    rev[len] = '\0';
    for (i = 0; i < len; i++)
    {
        if (str[i] != rev[i])
        {
            pal = 0;
            break;
        }
    }
    printf("Reversed: %s\n", rev);
    if (pal)
        printf("Is a Palindrome\n");
    else
        printf("Not a Palindrome\n");
    return 0;
}
