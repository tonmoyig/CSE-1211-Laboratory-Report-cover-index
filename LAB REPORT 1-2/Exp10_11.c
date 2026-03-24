#include <stdio.h>
struct Emp
{
    int id;
    char name[50];
    float salary;
};
int main()
{
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Emp e[n], temp;
    for (int i = 0; i < n; i++)
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (e[i].salary > e[j].salary)
            {
                temp = e[i];
                e[i] = e[j];
                e[j] = temp;
            }
        }
    }
    printf("\nDetails in ascending order: \n");
    for (int i = 0; i < n; i++)
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}