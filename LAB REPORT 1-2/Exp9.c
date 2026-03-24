#include <stdio.h>
struct Student
{
    int roll;
    char name[50];
    int m1, m2, m3;
};
int main()
{
    struct Student s;
    float avg;
    int total;
    printf("Enter Name: ");
    scanf("%s", &s.name);
    printf("Enter roll: ");
    scanf("%d", &s.roll);
    printf("Enter CSE mark: ");
    scanf("%d", &s.m1);
    printf("Enter Math mark: ");
    scanf("%d", &s.m2);
    printf("Enter Physics mark: ");
    scanf("%d", &s.m3);
    total = s.m1 + s.m2 + s.m3;
    avg = total / 3.0;
    printf("Total=%d\nAverage=%.2f\n\n", total, avg);
    if (avg >= 80)
        printf("Grade A");
    else if (avg >= 60)
        printf("Grade B");
    else if (avg >= 40)
        printf("Grade C");
    else
        printf("Fail");
    return 0;
}
