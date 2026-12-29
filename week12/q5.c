#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    /* Expect: <program> <student_name> <mark1> <mark2> ... */
    if (argc < 3) {
        printf("Usage: %s <student_name> <mark1> [mark2 ...]\n", argv[0]);
        return 1;
    }

    const char *student_name = argv[1];
    int subject_count = argc - 2;
    double total = 0.0;

    printf("Student Name: %s\n", student_name);
    printf("Marks: ");

    for (int i = 2; i < argc; i++) {
        char *endptr = NULL;
        double mark = strtod(argv[i], &endptr);

        if (endptr == argv[i] || *endptr != '\0') {
            printf("\nInvalid mark value: \"%s\"\n", argv[i]);
            return 1;
        }

        printf("%.2f", mark);
        if (i < argc - 1) {
            printf(", ");
        }
        total += mark;
    }

    printf("\nSubjects Count: %d\n", subject_count);
    printf("Total Marks: %.2f\n", total);

    return 0;
}
