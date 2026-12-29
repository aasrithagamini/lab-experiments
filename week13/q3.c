#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int initial_size, new_size;

    printf("Enter initial array size: ");
    if (scanf("%d", &initial_size) != 1 || initial_size <= 0) {
        printf("Please enter a valid positive initial size.\n");
        return 1;
    }

    int *arr = (int *)malloc((size_t)initial_size * sizeof(int));
    if (arr == NULL) {
        printf("Initial memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < initial_size; i++) {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            free(arr);
            return 1;
        }
    }

    printf("Enter new array size: ");
    if (scanf("%d", &new_size) != 1 || new_size <= 0) {
        printf("Please enter a valid positive new size.\n");
        free(arr);
        return 1;
    }

    /* Use a temporary pointer so the original block isn't lost on failure */
    int *resized = (int *)realloc(arr, (size_t)new_size * sizeof(int));
    if (resized == NULL) {
        printf("Memory reallocation failed; keeping original array.\n");
        free(arr);
        return 1;
    }
    arr = resized;

    if (new_size > initial_size) {
        for (int i = initial_size; i < new_size; i++) {
            printf("Enter new element %d: ", i + 1);
            if (scanf("%d", &arr[i]) != 1) {
                printf("Invalid input.\n");
                free(arr);
                return 1;
            }
        }
    }

    printf("Array elements after realloc (%d elements): ", new_size);
    for (int i = 0; i < new_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    arr = NULL;

    return 0;
}
