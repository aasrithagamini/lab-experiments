#include <stdio.h>
#include <string.h>

int main(void) {
    char source[200];
    char destination[200];

    printf("Enter a string: ");
    if (fgets(source, sizeof(source), stdin) == NULL) {
        return 1;
    }

    /* Remove trailing newline if present */
    source[strcspn(source, "\n")] = '\0';

    strcpy(destination, source);

    printf("Source string: %s\n", source);
    printf("Copied string: %s\n", destination);

    return 0;
}
