#include <stdio.h>
int main()
{
    FILE *fin, *feven, *fodd;
    int num;
    fin = fopen("numbers.txt", "r");
    feven = fopen("even.txt", "w");
    fodd = fopen("odd.txt", "w");
    while (fscanf(fin, "%d", &num) != EOF)
    {
        if (num % 2 == 0)
            fprintf(feven, "%d ", num);
        else
            fprintf(fodd, "%d ", num);
    }
    fclose(fin);
    fclose(feven);
    fclose(fodd);
    printf("Numbers separated successfully.\n");
    return 0;
}
