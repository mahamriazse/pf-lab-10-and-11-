#include <stdio.h>

// Recursive linear search function
int linearSearch(int arr[], int size, int target, int index) {
    if (index >= size) {
        return -1;  // target not found
    }
    if (arr[index] == target) {
        return index; // target found at index
    }
    return linearSearch(arr, size, target, index + 1);
}

int main() {
    int n, target;

    printf("Enter size of array: ");
    scanf("%d", &n);
int i;
    int arr[n];
    printf("Enter %d elements:\n", n);
    for ( i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    int result = linearSearch(arr, n, target, 0);

    if (result != -1)
        printf("Element %d found at index %d\n", target, result);
    else
        printf("Element %d not found in the array\n", target);

    return 0;
}

