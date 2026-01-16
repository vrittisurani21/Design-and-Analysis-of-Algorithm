#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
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
    int result = linearSearch(arr, n, key);
    clock_t end = clock();

    double cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time required = %f seconds\n", cputime);
    printf("Search result index = %d\n", result);
}

int main() {
    int n = 10000;
    int arr[10000];

    printf("Best case (element at start):\n");
    loadDataAndSearchTime("./linear_best_case_10000.txt", arr, n, 10000); 

    printf("Worst case (element not present or at end):\n");
    loadDataAndSearchTime("./linear_worst_case_10000.txt", arr, n, -1); 

    printf("Average case (element in the middle):\n");
    loadDataAndSearchTime("./linear_average_case_10000.txt", arr, n, 5000); 

    return 0;
}