#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    int charCount = 0, wordCount = 0;
    fp = fopen("data.txt", "r");
    if (fp == NULL) return 1;
    while ((ch = fgetc(fp)) != EOF) {
        charCount++;
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            wordCount++;
        }
    }
    printf("Characters: %d\nWords: %d\n", charCount, wordCount + 1);
    fclose(fp);
    return 0;
}
