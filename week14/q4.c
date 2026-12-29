#include <stdio.h>

union Data {
    int i;
    char c;
    float f;
};

int main(void) {
    union Data d;

    printf("Size of union Data: %zu bytes\n", sizeof(d));
    printf("Size of members -> int: %zu, char: %zu, float: %zu\n\n",
           sizeof(d.i), sizeof(d.c), sizeof(d.f));

    /* 1. Read/write int member and observe */
    printf("Enter an integer: ");
    if (scanf("%d", &d.i) != 1) {
        printf("Invalid integer input.\n");
        return 1;
    }
    printf("[After writing int]   d.i = %d\n\n", d.i);

    /* 2. Read/write char member and observe */
    printf("Enter a character: ");
    if (scanf(" %c", &d.c) != 1) {
        printf("Invalid character input.\n");
        return 1;
    }
    printf("[After writing char]  d.c = '%c' (ASCII %d)\n", d.c, (unsigned char)d.c);
    printf("                      d.i after writing d.c = %d (overwritten/corrupted)\n\n", d.i);

    /* 3. Read/write float member and observe */
    printf("Enter a float: ");
    if (scanf("%f", &d.f) != 1) {
        printf("Invalid float input.\n");
        return 1;
    }
    printf("[After writing float] d.f = %.2f\n", d.f);
    printf("                      d.c after writing d.f = '%c' (ASCII %d)\n",
           d.c, (unsigned char)d.c);

    return 0;
}
