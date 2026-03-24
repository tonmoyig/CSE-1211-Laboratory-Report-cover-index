#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
};

int main() {
    FILE *fp;
    struct Employee e;

    fp = fopen("emp.txt", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    // Add sample employees
    e.id = 7;
    strcpy(e.name, "Tonmoy");
    fwrite(&e, sizeof(struct Employee), 1, fp);

    e.id = 20;
    strcpy(e.name, "Baba");
    fwrite(&e, sizeof(struct Employee), 1, fp);

    fclose(fp);
    printf("Records saved to emp.txt\n");
    return 0;
}