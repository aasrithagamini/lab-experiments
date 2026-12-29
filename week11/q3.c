#include <stdio.h>

#define MAX_LEN 100

void copy_string(char *dest, const char *src);

int main(void) {
    char source[MAX_LEN];
    char destination[MAX_LEN];

    printf("Enter a string: ");
    if (fgets(source, sizeof(source), stdin) == NULL) {
        printf("Failed to read input.\n");
        return 1;
    }

    copy_string(destination, source);

    printf("Source string:      %s", source);
    printf("Destination string: %s", destination);

    return 0;
}

void copy_string(char *dest, const char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}
