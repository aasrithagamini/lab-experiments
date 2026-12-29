#include <stdio.h>
#include <string.h>

#define FILENAME "text_data.bin"

int main(void) {
    char write_buf[256];
    char read_buf[256];

    /* 1. Open binary file for writing ("wb") */
    FILE *fp = fopen(FILENAME, "wb");
    if (fp == NULL) {
        perror("Error opening binary file for writing");
        return 1;
    }

    printf("Enter text to store in binary file: ");
    if (fgets(write_buf, sizeof(write_buf), stdin) == NULL) {
        printf("Failed to read input.\n");
        fclose(fp);
        return 1;
    }

    /* Strip trailing newline so only the intended text is stored */
    write_buf[strcspn(write_buf, "\n")] = '\0';

    size_t len = strlen(write_buf);
    size_t written = fwrite(write_buf, sizeof(char), len, fp);
    if (written != len) {
        perror("Error writing data to binary file");
        fclose(fp);
        return 1;
    }

    fclose(fp);
    fp = NULL;

    /* 2. Open binary file for reading ("rb") */
    fp = fopen(FILENAME, "rb");
    if (fp == NULL) {
        perror("Error opening binary file for reading");
        return 1;
    }

    size_t read_bytes = fread(read_buf, sizeof(char), sizeof(read_buf) - 1, fp);
    if (ferror(fp)) {
        perror("Error reading from binary file");
        fclose(fp);
        return 1;
    }

    /* Null-terminate the buffer so %s can safely print it */
    read_buf[read_bytes] = '\0';

    fclose(fp);
    fp = NULL;

    printf("\nRead %zu bytes from %s\n", read_bytes, FILENAME);
    printf("Text content: %s\n", read_buf);

    return 0;
}
