#include <stdio.h>
struct Book
{
    char title[50], author[50];
    float price;
};
int main()
{
    int n, max = 0;
    printf("Enter number of Books: ");
    scanf("%d", &n);
    struct Book b[n];
    for (int i = 0; i < n; i++)
        scanf("%s %s %f", b[i].title, b[i].author, &b[i].price);

    for (int i = 1; i < n; i++)
        if (b[i].price > b[max].price)
            max = i;
    printf("Most expensive book: %s %.2f", b[max].title, b[max].price);
    return 0;
}
