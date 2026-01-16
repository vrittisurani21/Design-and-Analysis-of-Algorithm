#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void insertion(int arr[], int n)
{
    int i, key, j;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;


        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void main()
{
    FILE *file;
    clock_t start, end;
    int i;
    double cputime;
    int arr[100000];
    int n = 100000;

    file = fopen("./best_case_100000.txt", "r");
    for (i = 0; i < n; i++)
    {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    printf("best case:\n");
    start = clock();
    insertion(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);

    file = fopen("./worst_case_100000.txt", "r");
    for (i = 0; i < n; i++)
    {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    printf("worst case:\n");
    start = clock();
    insertion(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);

    file = fopen("./average_case_100000.txt", "r");
    for (i = 0; i < n; i++)
    {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    printf("average case:\n");
    start = clock();
    insertion(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f\n", cputime);
}