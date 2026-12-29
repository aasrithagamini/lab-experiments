#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE *fp = fopen(argv[1], "r");
    if (fp == NULL) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }

    unsigned long lines = 0;
    unsigned long words = 0;
    unsigned long characters = 0;
    int in_word = 0;
    int ch;
    int last_ch = 0;

    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        last_ch = ch;

        if (ch == '\n') {
            lines++;
        }

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    if (ferror(fp)) {
        perror(argv[1]);
        fclose(fp);
        return EXIT_FAILURE;
    }

    /* Count the final line if the file is non-empty and does not end with '\n' */
    if (characters > 0 && last_ch != '\n') {
        lines++;
    }

    fclose(fp);

    printf("Lines:      %lu\n", lines);
    printf("Words:      %lu\n", words);
    printf("Characters: %lu\n", characters);

    return EXIT_SUCCESS;
}
