#include <stdio.h>

void swap(int* a, int* b) { 
    int t = *a; 
    *a = *b; 
    *b = t; 
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) 
        printf("%d ", arr[i]);
    printf("\n");
}

// Partition using MID element as pivot
int partition(int arr[], int low, int high) {

    int mid = (low + high) / 2;   // 👉 middle index ,from here we can change the pivot value
    int pivot = arr[mid];

    // Move pivot to end (reuse same logic)
    swap(&arr[mid], &arr[high]);

    int i = low - 1;

    printf("  Partitioning [%d..%d], pivot=%d\n", low, high, pivot);

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    // Place pivot in correct position
    swap(&arr[i + 1], &arr[high]);

    printf("  After partition: ");
    printArray(arr, high + 1);

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pivotIndex = partition(arr, low, high);

        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main() {
    int arr[] = {10, 80, 30, 90, 40, 50, 70};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Before: ");
    printArray(arr, n);

    printf("\nPartition trace:\n");
    quickSort(arr, 0, n - 1);

    printf("\nAfter:  ");
    printArray(arr, n);

    return 0;
}