#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void bubble(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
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
    printf("best case :\n");
    start = clock();
    bubble(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f", cputime);
    printf("\n");

    file = fopen("./worst_case_100000.txt", "r");
    for (i = 0; i < n; i++)
    {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    printf("worst case :\n");
    start = clock();
    bubble(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f", cputime);
    printf("\n");

    file = fopen("./average_case_100000.txt", "r");
    for (i = 0; i < n; i++)
    {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    printf("avg case :\n");
    start = clock();
    bubble(arr, n);
    end = clock();
    cputime = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("time required = %f", cputime);
    printf("\n");
}
