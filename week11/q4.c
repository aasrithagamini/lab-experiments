#include <stdio.h>

int main(void) {
    char str[200];
    char *ptr = str;
    int lowercase = 0, uppercase = 0, digits = 0, others = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    while (*ptr != '\0') {
        if (*ptr >= 'a' && *ptr <= 'z') {
            lowercase++;
        } else if (*ptr >= 'A' && *ptr <= 'Z') {
            uppercase++;
        } else if (*ptr >= '0' && *ptr <= '9') {
            digits++;
        } else if (*ptr != '\n') {
            others++;
        }
        ptr++;
    }

    printf("Lowercase letters: %d\n", lowercase);
    printf("Uppercase letters: %d\n", uppercase);
    printf("Digits: %d\n", digits);
    printf("Other characters: %d\n", others);

    return 0;
}
