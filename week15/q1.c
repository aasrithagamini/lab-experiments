#include <stdio.h>
#include <string.h>

#define FILENAME "notes.txt"

int main(void) {
    char buffer[256];

    /* 1. Open file for writing ("w" creates a new file or overwrites an existing one) */
    FILE *fp = fopen(FILENAME, "w");
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }

    printf("Enter text to write to %s: ", FILENAME);
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        printf("Failed to read input.\n");
        fclose(fp);
        return 1;
    }

    if (fputs(buffer, fp) == EOF) {
        perror("Error writing to file");
        fclose(fp);
        return 1;
    }

    fclose(fp);
    fp = NULL;

    /* 2. Reopen the same file for reading ("r") */
    fp = fopen(FILENAME, "r");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }

    printf("\n--- Contents read from %s ---\n", FILENAME);
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    if (ferror(fp)) {
        perror("Error reading from file");
        fclose(fp);
        return 1;
    }

    fclose(fp);
    fp = NULL;

    return 0;
}
