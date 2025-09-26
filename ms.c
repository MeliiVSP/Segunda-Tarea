#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// Merge
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int *L = (int*)malloc(n1 * sizeof(int));
    int *R = (int*)malloc(n2 * sizeof(int));

    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int i = 0; i < n2; i++) R[i] = arr[m + 1 + i];

    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    free(L);
    free(R);
}

// Merge Sort
void merge_sort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l)/2;
        merge_sort(arr, l, m);
        merge_sort(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    int tams[] = {1000, 10000, 100000};
    int num_tams = 3;

    printf("\n\nMerge Sort\n\n");
    printf("%-10s %-15s %-20s\n", "Tam", "Tiempo_us", "Memoria_aprox(bytes)");
    printf("----------------------------------------------------------\n");

    LARGE_INTEGER freq;
    QueryPerformanceFrequency(&freq);

    for (int t = 0; t < num_tams; t++) {
        int n = tams[t];
        int *arr = (int*)malloc(n * sizeof(int));

        // Llenar arreglo con números aleatorios
        for (int i = 0; i < n; i++)
            arr[i] = rand();

        LARGE_INTEGER inicio, fin;
        QueryPerformanceCounter(&inicio);

        merge_sort(arr, 0, n-1);

        QueryPerformanceCounter(&fin);

        // Tiempo en microsegundos
        double tiempo_us = (double)(fin.QuadPart - inicio.QuadPart) * 1e6 / freq.QuadPart;

        // Memoria aproximada = arreglo original + arreglos auxiliares (aprox. 2*n*sizeof(int))
        long long memoria_aprox = n * sizeof(int) * 3; // original + L + R temporales

        printf("%-10d %-15.2f %-20lld\n", n, tiempo_us, memoria_aprox);

        free(arr);
    }

    printf("\n\n");

    return 0;
}
