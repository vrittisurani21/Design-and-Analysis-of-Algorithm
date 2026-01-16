#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

void heapify(int arr[], int n, int i) {
    int largest = i, l = 2*i + 1, r = 2*i + 2;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n/2 - 1; i >= 0; i--) heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

void loadDataAndMeasureTime(char *filename, int arr[], int n) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Could not open file %s\n", filename);
        return;
    }

    for (int i = 0; i < n; i++) fscanf(file, "%d", &arr[i]);
    fclose(file);

    clock_t start = clock();
    heapSort(arr, n);
    clock_t end = clock();

    double cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);
}

int main() {
    int n = 100000;
    int arr[100000];

    printf("Best case:\n");
    loadDataAndMeasureTime("./heap_best_case_100000.txt", arr, n);

    printf("Worst case:\n");
    loadDataAndMeasureTime("./heap_worst_case_100000.txt", arr, n);

    printf("Average case:\n");
    loadDataAndMeasureTime("./heap_average_case_100000.txt", arr, n);

    return 0;
}