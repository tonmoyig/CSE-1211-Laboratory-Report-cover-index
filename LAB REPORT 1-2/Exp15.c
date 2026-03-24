#include <stdio.h>

struct Employee {
    int id;
    char name[50];
};

int main() {
    FILE *fp;
    struct Employee e;
    int searchId, found = 0;

    printf("Enter ID to search: ");
    scanf("%d", &searchId);

    fp = fopen("emp.txt", "rb");
    while (fread(&e, sizeof(struct Employee), 1, fp)) {
        if (e.id == searchId) {
            printf("Found! Name: %s\n", e.name);
            found = 1;
            break;
        }
    }
    if (!found) printf("Record not found.\n");
    fclose(fp);
    return 0;
}
