#include <stdio.h>
int main()
{
    int n, i, j, count;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n], freq[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        freq[i] = -1;
    }
    for (i = 0; i < n; i++)
    {
        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                freq[j] = 0;
            }
        }
        if (freq[i] != 0)
            freq[i] = count;
    }
    printf("Elements appearing more than once:\n");
    for (i = 0; i < n; i++)
    {
        if (freq[i] > 1)
            printf("%d (Frequency: %d)\n", arr[i], freq[i]);
        else
            printf("None");
        break;
    }
    return 0;
}
