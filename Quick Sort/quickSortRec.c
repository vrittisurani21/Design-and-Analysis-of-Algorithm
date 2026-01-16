#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void quickSort(int arr[], int low, int high)
{
    int i, j, pivot, temp;
    do {
        if (low < high)
        {
            pivot = arr[low];
            i = low;
            j = high;
            
            do {
                while (arr[i] <= pivot && i < high)
                    i++;
                while (arr[j] > pivot)
                    j--;

                if (i < j)
                {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            } while (i < j);

            temp = arr[low];
            arr[low] = arr[j];
            arr[j] = temp;

            quickSort(arr, low, j - 1);
            low = j + 1; 
        }
    } while (low < high);
}

int main()
{
    FILE *file;
    clock_t start, end;
    double cputime;
    int i;
    int n = 100;
    int arr[100];

    // Best Case
    file = fopen("./best_case_100.txt", "r");
    for (i = 0; i < n; i++)
        fscanf(file, "%d", &arr[i]);
    fclose(file);

    printf("best case:\n");
    start = clock();
    quickSort(arr, 0, n - 1);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);

    // Worst Case
    file = fopen("./worst_case_100.txt", "r");
    for (i = 0; i < n; i++)
        fscanf(file, "%d", &arr[i]);
    fclose(file);

    printf("worst case:\n");
    start = clock();
    quickSort(arr, 0, n - 1);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);

    // Average Case
    file = fopen("./average_case_100.txt", "r");
    for (i = 0; i < n; i++)
        fscanf(file, "%d", &arr[i]);
    fclose(file);

    printf("average case:\n");
    start = clock();
    quickSort(arr, 0, n - 1);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);

    return 0;
}