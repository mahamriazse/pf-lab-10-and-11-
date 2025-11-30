#include <stdio.h>

int main() {
	int i;
    FILE *fp = fopen("data.txt", "r");
    char line[200];
    int chars = 0, words = 0, lines = 0;

    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        lines++;

        for ( i = 0; line[i] != '\0'; i++) {
            chars++;

            if (line[i] == ' ' || line[i] == '\n' || line[i] == '\t')
                continue;

            if (i == 0 || line[i-1] == ' ' || line[i-1] == '\n' || line[i-1] == '\t')
                words++;
        }
    }

    fclose(fp);

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}

