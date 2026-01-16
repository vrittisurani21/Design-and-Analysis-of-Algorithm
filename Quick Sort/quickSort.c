#include <stdio.h>

#define SIZE 10
#define STACK_SIZE 100

void swap(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr, i, j);
        }
    }

    swap(arr, i + 1, high);
    return i + 1;
}

void quickSort(int arr[], int n) {
    int stack[STACK_SIZE];
    int top = -1;

    // Push initial low and high values
    stack[++top] = 0;
    stack[++top] = n - 1;

    while (top >= 0) {
        int high = stack[top--];
        int low = stack[top--];

        int pivotIndex = partition(arr, low, high);

        // If left side has elements, push to stack
        if (pivotIndex - 1 > low) {
            stack[++top] = low;
            stack[++top] = pivotIndex - 1;
        }

        // If right side has elements, push to stack
        if (pivotIndex + 1 < high) {
            stack[++top] = pivotIndex + 1;
            stack[++top] = high;
        }
    }
}

int main() {
    int arr[SIZE] = {29, 10, 14, 37, 14, 3, 18, 33, 8, 2};

    printf("Original array: ");
    for (int i = 0; i < SIZE; i++)
        printf("%d ", arr[i]);
    printf("\n");

    quickSort(arr, SIZE);

    printf("Sorted array:   ");
    for (int i = 0; i < SIZE; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}




// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// #define MAX 100

// void quickSort(int arr[], int n)
// {
//     int stack[MAX][2]; // Stack for low and high indices
//     int top = -1;

//     // Push initial range
//     top++;
//     stack[top][0] = 0;
//     stack[top][1] = n - 1;

//     int low, high, i, j, pivot, temp;

//     do {
//         if (top < 0)
//             break;

//         low = stack[top][0];
//         high = stack[top][1];
//         top--;

//         pivot = arr[low];
//         i = low;
//         j = high;

//         do {
//             while (arr[i] <= pivot && i < high)
//                 i++;
//             while (arr[j] > pivot)
//                 j--;

//             if (i < j)
//             {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         } while (i < j);

//         temp = arr[low];
//         arr[low] = arr[j];
//         arr[j] = temp;

//         // Push left and right subarrays onto the stack
//         if (j - 1 > low)
//         {
//             top++;
//             stack[top][0] = low;
//             stack[top][1] = j - 1;
//         }
//         if (j + 1 < high)
//         {
//             top++;
//             stack[top][0] = j + 1;
//             stack[top][1] = high;
//         }

//     } while (top >= 0);
// }

// int main()
// {
//     FILE *file;
//     clock_t start, end;
//     double cputime;
//     int arr[MAX];
//     int i;
//     int n = MAX;

//     // Best case
//     file = fopen("./best_case_100.txt", "r");
//     for (i = 0; i < n; i++)
//         fscanf(file, "%d", &arr[i]);
//     fclose(file);
//     printf("best case:\n");
//     start = clock();
//     quickSort(arr, n);
//     end = clock();
//     cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
//     printf("time required = %f\n", cputime);

//     // Worst case
//     file = fopen("./worst_case_100.txt", "r");
//     for (i = 0; i < n; i++)
//         fscanf(file, "%d", &arr[i]);
//     fclose(file);
//     printf("worst case:\n");
//     start = clock();
//     quickSort(arr, n);
//     end = clock();
//     cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
//     printf("time required = %f\n", cputime);

//     // Average case
//     file = fopen("./average_case_100.txt", "r");
//     for (i = 0; i < n; i++)
//         fscanf(file, "%d", &arr[i]);
//     fclose(file);
//     printf("average case:\n");
//     start = clock();
//     quickSort(arr, n);
//     end = clock();
//     cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
//     printf("time required = %f\n", cputime);

//     return 0;
// }