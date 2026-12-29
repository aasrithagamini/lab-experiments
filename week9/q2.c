#include <stdio.h>

int linear_search(const int arr[], int n, int target);

int main(void) {
    int n, target;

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

    printf("Enter the element to search for: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid target input.\n");
        return 1;
    }

    int index = linear_search(arr, n, target);
    if (index != -1) {
        printf("Element %d found at index %d (position %d).\n", target, index, index + 1);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0;
}

int linear_search(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}
