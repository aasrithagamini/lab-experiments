#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <filename> <N>\n", argv[0]);
        return EXIT_FAILURE;
    }

    errno = 0;
    char *endptr = NULL;
    long n = strtol(argv[2], &endptr, 10);
    if (errno != 0 || endptr == argv[2] || *endptr != '\0' || n < 0) {
        fprintf(stderr, "Error: N must be a non-negative integer.\n");
        return EXIT_FAILURE;
    }

    FILE *fp = fopen(argv[1], "rb");
    if (fp == NULL) {
        perror(argv[1]);
        return EXIT_FAILURE;
    }

    if (fseek(fp, 0, SEEK_END) != 0) {
        perror("fseek");
        fclose(fp);
        return EXIT_FAILURE;
    }

    long file_size = ftell(fp);
    if (file_size < 0) {
        perror("ftell");
        fclose(fp);
        return EXIT_FAILURE;
    }

    if (n > 0 && file_size > 0) {
        long start_pos = (n >= file_size) ? 0 : (file_size - n);
        if (fseek(fp, start_pos, SEEK_SET) != 0) {
            perror("fseek");
            fclose(fp);
            return EXIT_FAILURE;
        }

        unsigned char buffer[BUFFER_SIZE];
        long remaining = file_size - start_pos;

        while (remaining > 0) {
            size_t to_read = (remaining < (long)sizeof(buffer))
                                 ? (size_t)remaining
                                 : sizeof(buffer);
            size_t bytes_read = fread(buffer, 1, to_read, fp);
            if (bytes_read == 0) {
                if (ferror(fp)) {
                    perror(argv[1]);
                }
                break;
            }
            fwrite(buffer, 1, bytes_read, stdout);
            remaining -= (long)bytes_read;
        }
    }

    fclose(fp);
    return EXIT_SUCCESS;
}
