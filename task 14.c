#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("data.txt", "w");
    fclose(fp);

    fp = fopen("data.txt", "r");

    char line[100];

    if (fgets(line, sizeof(line), fp) == NULL) {
        printf("File is now empty.\n");
    } else {
        printf("File is NOT empty.\n");
    }

    fclose(fp);

    return 0;
}

