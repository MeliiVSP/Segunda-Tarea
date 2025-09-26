#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// Bubble Sort
void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (arr[j] > arr[j+1]) {
                int tmp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = tmp;
            }
}

int main() {
    int tams[] = {1000, 10000, 100000}; 
    int num_tams = 3;

    printf("\n\nBubble Sort\n\n");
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

        bubble_sort(arr, n);

        QueryPerformanceCounter(&fin);

        // Tiempo en microsegundos
        double tiempo_us = (double)(fin.QuadPart - inicio.QuadPart) * 1e6 / freq.QuadPart;

        // Memoria aproximada = tamaño del arreglo
        long long memoria_aprox = n * sizeof(int);

        printf("%-10d %-15.2f %-20lld\n", n, tiempo_us, memoria_aprox);

        free(arr);
    }
    
    printf("\n\n");

    return 0;
}
