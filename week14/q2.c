#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[100];
    float marks;
} Student;

int main(void) {
    Student s1 = {101, "Ananya Rao", 88.5f};
    Student s2;

    /* Copy all members from s1 into s2 */
    s2 = s1;

    printf("Original structure (s1): ID = %d, Name = %s, Marks = %.2f\n",
           s1.id, s1.name, s1.marks);
    printf("Copied structure   (s2): ID = %d, Name = %s, Marks = %.2f\n",
           s2.id, s2.name, s2.marks);

    /* Modifying s2 does not affect s1's own fields */
    s2.marks = 94.0f;
    printf("\nAfter updating s2's marks:\n");
    printf("s1 Marks: %.2f | s2 Marks: %.2f\n", s1.marks, s2.marks);

    return 0;
}
