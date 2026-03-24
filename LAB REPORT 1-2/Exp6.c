#include <stdio.h>
int main()
{
    int n, a[10][10], sum = 0;
    printf("Enter size of matrix: ");
    scanf("%d", &n);
    printf("Enter elements of matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nMatrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%3d", a[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < n; i++)
    {
        sum += a[i][i];
    }
    printf("\nDiagonal sum = %d\n", sum);
    return 0;
}
