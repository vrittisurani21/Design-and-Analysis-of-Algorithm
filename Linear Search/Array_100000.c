#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 100000

void write_linear_best_case() {
    FILE *f = fopen("linear_best_case_100000.txt", "w");
    fprintf(f, "999999 "); 
    for (int i = 2; i <= size; i++) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_linear_worst_case() {
    FILE *f = fopen("linear_worst_case_100000.txt", "w");
    for (int i = 1; i < size; i++) {
        fprintf(f, "%d ", i);
    }
    fprintf(f, "999999 "); 
    fclose(f);
}

void write_linear_average_case() {
    int arr[size];
    for (int i = 0; i < size - 1; i++) {
        arr[i] = i + 1;
    }
    arr[size / 2] = 999999; 

    srand(time(NULL));
    for (int i = size - 2; i > 0; i--) {
        int j = rand() % (i + 1);
        int tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }

    FILE *f = fopen("linear_average_case_100000.txt", "w");
    for (int i = 0; i < size; i++) {
        fprintf(f, "%d ", arr[i]);
    }
    fclose(f);
}

int main() {
    write_linear_best_case();
    write_linear_worst_case();
    write_linear_average_case();
    return 0;
}