#include <stdio.h>
#include <string.h>

#define BUFFER_SIZE 4096

static void strip_newline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main(void) {
    char source_name[256];
    char dest_name[256];
    unsigned char buffer[BUFFER_SIZE];

    printf("Enter source file name: ");
    if (fgets(source_name, sizeof(source_name), stdin) == NULL) {
        printf("Failed to read source file name.\n");
        return 1;
    }
    strip_newline(source_name);

    printf("Enter destination file name: ");
    if (fgets(dest_name, sizeof(dest_name), stdin) == NULL) {
        printf("Failed to read destination file name.\n");
        return 1;
    }
    strip_newline(dest_name);

    FILE *src = fopen(source_name, "rb");
    if (src == NULL) {
        perror("Error opening source file");
        return 1;
    }

    FILE *dst = fopen(dest_name, "wb");
    if (dst == NULL) {
        perror("Error opening destination file");
        fclose(src);
        return 1;
    }

    size_t bytes_read;
    size_t total_bytes = 0;

    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        size_t bytes_written = fwrite(buffer, 1, bytes_read, dst);
        if (bytes_written != bytes_read) {
            perror("Error writing to destination file");
            fclose(src);
            fclose(dst);
            return 1;
        }
        total_bytes += bytes_written;
    }

    if (ferror(src)) {
        perror("Error reading from source file");
        fclose(src);
        fclose(dst);
        return 1;
    }

    fclose(src);
    fclose(dst);

    printf("File copied successfully (%zu bytes copied).\n", total_bytes);
    return 0;
}
