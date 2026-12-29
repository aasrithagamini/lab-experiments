#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SUBJECTS 5

typedef struct {
    char name[100];
    float marks[SUBJECTS];
    float total;
    float average;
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

    float grand_total = 0.0f;

    for (int i = 0; i < n; i++) {
        printf("\n--- Student %d ---\n", i + 1);

        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }

        printf("Enter name: ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL) {
            printf("Invalid name input.\n");
            free(students);
            return 1;
        }
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        students[i].total = 0.0f;
        for (int j = 0; j < SUBJECTS; j++) {
            printf("Enter marks for subject %d: ", j + 1);
            if (scanf("%f", &students[i].marks[j]) != 1) {
                printf("Invalid marks input.\n");
                free(students);
                return 1;
            }
            students[i].total += students[i].marks[j];
        }

        students[i].average = students[i].total / SUBJECTS;
        grand_total += students[i].total;
    }

    printf("\n=== Student Summary ===\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s | Total: %.2f | Average: %.2f\n",
               i + 1, students[i].name, students[i].total, students[i].average);
    }

    float total_average = grand_total / (n * SUBJECTS);
    printf("\nOverall Average across %d students (%d subject entries): %.2f\n",
           n, n * SUBJECTS, total_average);

    free(students);
    students = NULL;

    return 0;
}
