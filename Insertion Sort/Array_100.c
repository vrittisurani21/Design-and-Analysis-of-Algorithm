#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

void write_best_case() {
    FILE *f = fopen("best_case_100.txt", "w");
    for (int i = 1; i <= SIZE; i++) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_worst_case() {
    FILE *f = fopen("worst_case_100.txt", "w");
    for (int i = SIZE; i >= 1; i--) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_average_case() {
    int arr[SIZE];
    for (int i = 0; i < SIZE; i++) {
        arr[i] = i + 1;
    }

    srand(time(NULL));
    for (int i = SIZE - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = arr[j];
        arr[j] = arr[i];
        arr[i] = temp;
    }

    FILE *f = fopen("average_case_100.txt", "w");
    for (int i = 0; i < SIZE; i++) {
        fprintf(f, "%d ", arr[i]);
    }
    fclose(f);
}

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

void test_sort(const char *filename, const char *case_name) {
    int arr[SIZE];
    FILE *f = fopen(filename, "r");
    for (int i = 0; i < SIZE; i++) {
        fscanf(f, "%d", &arr[i]);
    }
    fclose(f);

    clock_t start = clock();
    insertion_sort(arr, SIZE);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("%s case:\n", case_name);
    printf("Time taken: %f seconds\n\n", time_taken);
}

void main() {
    write_best_case();
    write_worst_case();
    write_average_case();

    test_sort("best_case_100.txt", "Best");
    test_sort("worst_case_100.txt", "Worst");
    test_sort("average_case_100.txt", "Average");
}