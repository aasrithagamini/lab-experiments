#include <stdio.h>
#include <string.h>

int main(void) {
    char str1[200];
    char str2[200];

    printf("Enter the first string: ");
    if (fgets(str1, sizeof(str1), stdin) == NULL) {
        return 1;
    }

    printf("Enter the second string: ");
    if (fgets(str2, sizeof(str2), stdin) == NULL) {
        return 1;
    }

    /* Remove trailing newlines added by fgets */
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("Both strings are equal.\n");
    } else if (result < 0) {
        printf("\"%s\" comes before \"%s\" lexicographically.\n", str1, str2);
    } else {
        printf("\"%s\" comes after \"%s\" lexicographically.\n", str1, str2);
    }

    return 0;
}
