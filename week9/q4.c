#include <stdio.h>
#include <string.h>

#define MAX_BITS 128

int main(void) {
    char binary[MAX_BITS + 1];
    char ones[MAX_BITS + 1];
    char twos[MAX_BITS + 1];

    printf("Enter a binary number (up to %d bits): ", MAX_BITS);
    if (scanf("%128s", binary) != 1) {
        printf("Failed to read input.\n");
        return 1;
    }

    size_t len = strlen(binary);
    for (size_t i = 0; i < len; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            printf("Invalid binary digit '%c'. Use only '0' and '1'.\n", binary[i]);
            return 1;
        }
    }

    /* Step 1: Find 1's complement by flipping each bit */
    for (size_t i = 0; i < len; i++) {
        ones[i] = (binary[i] == '0') ? '1' : '0';
    }
    ones[len] = '\0';

    /* Step 2: Add 1 to the 1's complement starting from the LSB */
    strcpy(twos, ones);
    int carry = 1;
    for (int i = (int)len - 1; i >= 0; i--) {
        if (twos[i] == '1' && carry == 1) {
            twos[i] = '0';
            carry = 1;
        } else if (carry == 1) {
            twos[i] = '1';
            carry = 0;
        }
    }
    twos[len] = '\0';

    printf("1's complement: %s\n", ones);
    printf("2's complement: %s\n", twos);
    if (carry == 1) {
        printf("Note: An overflow carry occurred beyond the %zu-bit width.\n", len);
    }

    return 0;
}
