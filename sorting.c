#include <stdio.h>

// Function to perform bubble sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (arr[j] > arr[j+1]) {
                // Swap
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
}

// Function for linear search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;  // return index
    return -1; // not found
}

// Function for binary search (array must be sorted)
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100], n, key, index;

    // Input array size and elements
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Sorting
    bubbleSort(arr, n);
    printf("Sorted array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Searching
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Linear Search
    index = linearSearch(arr, n, key);
    if (index != -1)
        printf("Linear Search: %d found at index %d\n", key, index);
    else
        printf("Linear Search: %d not found\n", key);

    // Binary Search
    index = binarySearch(arr, n, key);
    if (index != -1)
        printf("Binary Search: %d found at index %d\n", key, index);
    else
        printf("Binary Search: %d not found\n", key);

    return 0;
}
