#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 100000

void write_heap_best_case() {
    FILE *f = fopen("heap_best_case_100000.txt", "w");
    for (int i = 1; i <= size; i++) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_heap_worst_case() {
    FILE *f = fopen("heap_worst_case_100000.txt", "w");
    for (int i = size; i >= 1; i--) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_heap_average_case() {
    int arr[size];
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }

    srand(time(NULL));
    for (int i = size - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    FILE *f = fopen("heap_average_case_100000.txt", "w");
    for (int i = 0; i < size; i++) {
        fprintf(f, "%d ", arr[i]);
    }
    fclose(f);
}

int main() {
    write_heap_best_case();
    write_heap_worst_case();
    write_heap_average_case();
    return 0;
}