#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// Función para ordenar el arreglo
int cmpfunc(const void *a, const void *b) {  
    return (*(int*)a - *(int*)b);
}

// Búsqueda Binaria
int busqueda_binaria(int arr[], int n, int key) { //Arreglo, tamaño y numero
    int l = 0, r = n-1; //primer y ultimo indice
    while (l <= r) { //Recorre todo el arreglo
        int m = l + (r - l)/2; //genera la mitad
        if (arr[m] == key) return m; //si la mitad es el numero lo retorna
        else if (arr[m] < key) l = m+1; //Si es mayor reasigna l
        else r = m-1; //Si es menor reasigna r
    }
    return -1;
}

int main() {
    int tams[] = {1000, 10000, 100000};
    int num_tams = 3;

    printf("\n\nBusqueda Binaria\n\n\n");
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

        // Ordenar para búsqueda binaria
        qsort(arr, n, sizeof(int), cmpfunc);

        int key = arr[rand() % n]; // clave que existe en el arreglo

        LARGE_INTEGER inicio, fin;
        QueryPerformanceCounter(&inicio);

        busqueda_binaria(arr, n, key);

        QueryPerformanceCounter(&fin);

        double tiempo_us = (double)(fin.QuadPart - inicio.QuadPart) * 1e6 / freq.QuadPart;
        long long memoria_aprox = n * sizeof(int);

        printf("%-10d %-15.2f %-20lld\n", n, tiempo_us, memoria_aprox);

        free(arr);
    }

    printf("\n\n");

    return 0;
}
