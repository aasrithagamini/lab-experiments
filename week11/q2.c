#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *ptr = (int *)malloc(sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    *ptr = 42;
    printf("Allocated value: %d (address: %p)\n", *ptr, (void *)ptr);

    /* Deallocate the memory, but 'ptr' still stores the old address */
    free(ptr);

    /* 'ptr' is now a dangling pointer.
       Dereferencing *ptr below is UNDEFINED BEHAVIOR (may print garbage,
       42, or crash the program) and should be avoided in real code. */
    printf("Dangling pointer address after free: %p\n", (void *)ptr);

    /* Safer practice: set the pointer to NULL immediately after free() */
    ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer safely reset to NULL; dereferencing is avoided.\n");
    }

    return 0;
}
