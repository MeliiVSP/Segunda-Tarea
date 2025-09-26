#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// Búsqueda Lineal
int busqueda_lineal(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) //recorre uno por uno
        if (arr[i] == key)
            return i; // retorna índice si encuentra
    return -1; // no encontró
}

int main() {
    int tams[] = {1000, 10000, 100000}; //Tamaños de los arreglos
    int num_tams = 3; //Numero de tamaños

    printf("\n\nBusqueda Lineal\n\n");
    printf("%-10s %-15s %-20s\n", "Tam", "Tiempo_us", "Memoria_aprox(bytes)");
    printf("----------------------------------------------------------\n");

    LARGE_INTEGER freq; //Guarda la frecuencia
    QueryPerformanceFrequency(&freq);

    for (int t = 0; t < num_tams; t++) { //Recorre para el numero de tamaños
        int n = tams[t]; //Asigna un tamaño de arreglo para trabajar
        int *arr = (int*)malloc(n * sizeof(int));

        // Llenar arreglo con números aleatorios
        for (int i = 0; i < n; i++)
            arr[i] = rand();

        int key = arr[rand() % n]; //Elije un valor existente en el arreglo para buscar

        LARGE_INTEGER inicio, fin; //Guarda inicio y fin
        QueryPerformanceCounter(&inicio);

        busqueda_lineal(arr, n, key); //Llama bsuqueda lineal

        QueryPerformanceCounter(&fin);

        double tiempo_us = (double)(fin.QuadPart - inicio.QuadPart) * 1e6 / freq.QuadPart; //Combierte a micros
        long long memoria_aprox = n * sizeof(int); //Calcula la memoria

        printf("%-10d %-15.2f %-20lld\n", n, tiempo_us, memoria_aprox);

        free(arr);
    }

    printf("\n\n");

    return 0;
}
