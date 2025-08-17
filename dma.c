#include <stdio.h>
#include <stdlib.h>  // Required for malloc, calloc, realloc, and free

int main() {
    int *arr;
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Allocate memory using malloc
    arr = (int *)malloc(n * sizeof(int));

    // Check if memory was successfully allocated
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with error
    }

    // Initialize array with user input
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print the entered values
    printf("You entered:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Resize the array using realloc
    printf("\nEnter new size of the array: ");
    int new_n;
    scanf("%d", &new_n);

    int *temp = realloc(arr, new_n * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr);  // Free old memory
        return 1;
    }

    arr = temp;

    // Fill new elements if size increased
    if (new_n > n) {
        printf("Enter %d more integers:\n", new_n - n);
        for (i = n; i < new_n; i++) {
            scanf("%d", &arr[i]);
        }
    }

    // Print resized array
    printf("Updated array:\n");
    for (i = 0; i < new_n; i++) {
        printf("%d ", arr[i]);
    }

    // Free allocated memory
    free(arr);

    return 0;
}
