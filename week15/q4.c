#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

static int copy_file_to_stream(const char *src_path, FILE *dest) {
    FILE *src = fopen(src_path, "rb");
    if (src == NULL) {
        perror(src_path);
        return 0;
    }

    unsigned char buffer[BUFFER_SIZE];
    size_t bytes_read;

    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        size_t bytes_written = fwrite(buffer, 1, bytes_read, dest);
        if (bytes_written < bytes_read) {
            perror("Error writing to output file");
            fclose(src);
            return 0;
        }
    }

    if (ferror(src)) {
        perror(src_path);
        fclose(src);
        return 0;
    }

    fclose(src);
    return 1;
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <file1> <file2> <output_file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE *out = fopen(argv[3], "wb");
    if (out == NULL) {
        perror(argv[3]);
        return EXIT_FAILURE;
    }

    if (!copy_file_to_stream(argv[1], out) || !copy_file_to_stream(argv[2], out)) {
        fclose(out);
        return EXIT_FAILURE;
    }

    if (fclose(out) != 0) {
        perror(argv[3]);
        return EXIT_FAILURE;
    }

    printf("Merged '%s' and '%s' into '%s'.\n", argv[1], argv[2], argv[3]);
    return EXIT_SUCCESS;
}
