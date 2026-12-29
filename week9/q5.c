#include <stdio.h>

int remove_duplicates(int arr[], int n);

int main(void) {
    int n;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid integer input.\n");
            return 1;
        }
    }

    int new_len = remove_duplicates(arr, n);

    printf("Array after removing duplicates: ");
    for (int i = 0; i < new_len; i++) {
        printf("%d", arr[i]);
        if (i < new_len - 1) {
            printf(" ");
        }
    }
    printf("\nNew size: %d\n", new_len);

    return 0;
}

int remove_duplicates(int arr[], int n) {
    int unique_count = 0;

    for (int i = 0; i < n; i++) {
        int is_duplicate = 0;
        for (int j = 0; j < unique_count; j++) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            arr[unique_count] = arr[i];
            unique_count++;
        }
    }

    return unique_count;
}
