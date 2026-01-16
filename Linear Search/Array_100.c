#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 100

void write_best_case_linear() {
    FILE *f = fopen("linear_best_case_100.txt", "w");
    fprintf(f, "999 "); 
    for (int i = 2; i <= size; i++) {
        fprintf(f, "%d ", i);
    }
    fclose(f);
}

void write_worst_case_linear() {
    FILE *f = fopen("linear_worst_case_100.txt", "w");
    for (int i = 1; i < size; i++) {
        fprintf(f, "%d ", i);
    }
    fprintf(f, "999 ");
    fclose(f);
}

void write_average_case_linear() {
    int arr[size];
    for (int i = 0; i < size - 1; i++) {
        arr[i] = i + 1;
    }
    arr[size / 2] = 999; 

    srand(time(NULL));
    for (int i = size - 2; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    FILE *f = fopen("linear_average_case_100.txt", "w");
    for (int i = 0; i < size; i++) {
        fprintf(f, "%d ", arr[i]);
    }
    fclose(f);
}

int main() {
    write_best_case_linear();
    write_worst_case_linear();
    write_average_case_linear();
    return 0;
}