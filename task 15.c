#include <stdio.h>

int main() {
    FILE *f1 = fopen("file1.txt", "r");
    FILE *f2 = fopen("file2.txt", "r");
    FILE *f3 = fopen("merged.txt", "w");
    char line[200];

    if (!f1 || !f2 || !f3) {
        printf("Error opening files!\n");
        return 1;
    }

    while (fgets(line, sizeof(line), f1) != NULL)
        fputs(line, f3);

    while (fgets(line, sizeof(line), f2) != NULL)
        fputs(line, f3);

    fclose(f1);
    fclose(f2);
    fclose(f3);

    printf("Files merged into merged.txt\n");
    return 0;
}

