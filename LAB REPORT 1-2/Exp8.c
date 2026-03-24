#include <stdio.h>
int main()
{
    char str[200];
    int i = 0, words = 1, vowels = 0, cons = 0;
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0')
    {
        if (str[i] == ' ')
            words++;
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            char ch = str[i] | 32;
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                cons++;
        }
        i++;
    }
    printf("Words=%d Vowels=%d Consonants=%d", words, vowels, cons);
    return 0;
}
