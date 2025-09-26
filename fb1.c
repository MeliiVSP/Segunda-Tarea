#include <stdio.h>
#include <windows.h>

// Variables globales para contar llamadas recursivas
long long llamadas_actuales = 0; //Para las activas
long long max_llamadas = 0; //Par estimar la memoria

// Función recursiva Fibonacci
long long fibonacci(int n) {
    llamadas_actuales++; //Incrementa llamadas actuales
    if (llamadas_actuales > max_llamadas) max_llamadas = llamadas_actuales; //Si llamadas actuales es mayor que max llamadas lo incrementa

    long long res; //Guarda el resultado
    if (n == 0) res = 0; //Casos base 0 y 1
    else if (n == 1) res = 1;
    else res = fibonacci(n - 1) + fibonacci(n - 2); //Hace la llamada recursiva usando los dos casos mas resientes registrados

    llamadas_actuales--; //Decrementa llamadas actuales
    return res;
}

int main() {
    int numeros[20]; //Crea un arreglo para los numeros
    for (int i = 0; i < 20; i++) {
        numeros[i] = i + 1; // llena el arreglo del 1 al 20
    }

    printf("Fibonacci Recursivo: Tiempo (microsegundos) y Memoria estimada por pila\n\n");
    printf("Num\tFibonacci\tTiempo_us\tMemoria_aprox(bytes)\n");
    printf("-------------------------------------------------------------\n");

    LARGE_INTEGER freq; //Ciclos del CPU
    QueryPerformanceFrequency(&freq); // Obtiene la frecuencia del contador 

    for (int i = 0; i < 20; i++) { 
        int n = numeros[i]; //Guarda el numero actual con el que estamos trabajando

        max_llamadas = 0;  // Reiniciamos el máximo de llamadas

        LARGE_INTEGER inicio, fin; //Para guardar el inicio y fin
        QueryPerformanceCounter(&inicio);

        long long resultado = fibonacci(n); //Llama a la funcion con el numero actual

        QueryPerformanceCounter(&fin);

        // Calculamos tiempo en microsegundos
        double tiempo_us = (double)(fin.QuadPart - inicio.QuadPart) * 1e6 / freq.QuadPart;

        // Estimación de memoria de pila: cada llamada aprox 16 bytes
        long long memoria_aprox = max_llamadas * 16;

        printf("%2d\t%lld\t\t%.2f\t\t%lld\n", n, resultado, tiempo_us, memoria_aprox);
    }

    return 0;
}
