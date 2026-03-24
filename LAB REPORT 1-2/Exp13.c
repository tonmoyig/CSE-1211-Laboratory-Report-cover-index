#include <stdio.h>
struct Student {
    int roll;
    char name[50];
};
int main() {
    FILE *fp;
    struct Student s = {0};
    fp = fopen("data.txt", "wb");
    if (fp == NULL) {
        printf("Error opening file for writing\n");
        return 1;
    }
    if (scanf("%d %s", &s.roll, s.name) != 2) {  
        printf("Error reading input\n");
        fclose(fp);
        return 1;
    }
    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    fp = fopen("data.txt", "rb"); 
    if (fp == NULL) {
        printf("Error opening file for reading\n");
        return 1;
    }
    fread(&s, sizeof(s), 1, fp);
    printf("Roll: %d Name: %s\n", s.roll, s.name); 
    fclose(fp);
    return 0;
}