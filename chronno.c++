#include <iostream>
#include <chrono> // librería para medir tiempo

using namespace std;
using namespace std::chrono;

int main() {
    // Inicia el cronómetro
    auto inicio = high_resolution_clock::now();

    // ------------------------------------
    // Aquí va el código que quieres medir
    for (int i = 0; i < 1000000; i++) {
        // simulación de trabajo
    }
    // ------------------------------------

    // Termina el cronómetro
    auto fin = high_resolution_clock::now();

    // Calcula la duración
    auto duracion_ms = duration_cast<milliseconds>(fin - inicio);
    auto duracion_s  = duration_cast<duration<double>>(fin - inicio);

    cout << "Tiempo de ejecucion: " << duracion_ms.count() << " ms" << endl;
    cout << "Tiempo de ejecucion: " << duracion_s.count()  << " segundos" << endl;

    return 0;
}
