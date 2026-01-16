#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 1000

void insertion_sort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void test_case(const char *filename, const char *case_type) {
    int arr[SIZE];
    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        printf("Could not open file %s\n", filename);
        return;
    }

    for (int i = 0; i < SIZE; i++) {
        fscanf(f, "%d", &arr[i]);
    }
    fclose(f);

    clock_t start = clock();
    insertion_sort(arr, SIZE);
    clock_t end = clock();

    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("%s case:\n", case_type);
    printf("Time taken: %f seconds\n\n", time_taken);
}

void main() {
    test_case("best_case_1000.txt", "Best");
    test_case("worst_case_1000.txt", "Worst");
    test_case("average_case_1000.txt", "Average");
}