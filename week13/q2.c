#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PASS_MARK 40.0f

typedef struct {
    int roll_no;
    char name[100];
    float marks;
} Student;

int main(void) {
    int n;

    printf("Enter the number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a valid positive number of students.\n");
        return 1;
    }

    Student *students = (Student *)calloc((size_t)n, sizeof(Student));
    if (students == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for student %d ---\n", i + 1);

        printf("Roll number: ");
        if (scanf("%d", &students[i].roll_no) != 1) {
            printf("Invalid roll number.\n");
            free(students);
            return 1;
        }

        /* Clear leftover newline before fgets */
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }

        printf("Name: ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL) {
            printf("Invalid name input.\n");
            free(students);
            return 1;
        }
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Marks (out of 100): ");
        if (scanf("%f", &students[i].marks) != 1) {
            printf("Invalid marks input.\n");
            free(students);
            return 1;
        }
    }

    printf("\n=== Failed Students (Marks < %.0f) ===\n", PASS_MARK);
    int failed_count = 0;

    for (int i = 0; i < n; i++) {
        if (students[i].marks < PASS_MARK) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n",
                   students[i].roll_no, students[i].name, students[i].marks);
            failed_count++;
        }
    }

    if (failed_count == 0) {
        printf("No students failed.\n");
    }

    free(students);
    students = NULL;

    return 0;
}
