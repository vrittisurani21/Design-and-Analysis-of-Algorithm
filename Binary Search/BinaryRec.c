#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int binarySearchRecursive(int arr[], int low, int high, int key) {
    if (low > high) return -1;

    int mid = low + (high - low) / 2;
    if (arr[mid] == key)
        return mid;
    else if (arr[mid] < key)
        return binarySearchRecursive(arr, mid + 1, high, key);
    else
        return binarySearchRecursive(arr, low, mid - 1, key);
}

void loadDataAndSearchTime(char *filename, int arr[], int n, int key) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Could not open file %s\n", filename);
        return;
    }

    for (int i = 0; i < n; i++) fscanf(file, "%d", &arr[i]);
    fclose(file);

    clock_t start = clock();
    int result = binarySearchRecursive(arr, 0, n - 1, key);
    clock_t end = clock();

    double cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time required = %f seconds\n", cputime);
    printf("Search result index = %d\n", result);
}

int main() {
    int n = 10000;
    int arr[10000];

    printf("Best case (element at middle):\n");
    loadDataAndSearchTime("./binary_best_case_10000.txt", arr, n, 5000);

    printf("Worst case (element not present):\n");
    loadDataAndSearchTime("./binary_worst_case_10000.txt", arr, n, -1);

    printf("Average case (element off-center):\n");
    loadDataAndSearchTime("./binary_average_case_10000.txt", arr, n, 7500);

    return 0;
}