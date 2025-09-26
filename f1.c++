#include <iostream>
#include <vector>
#include <chrono>
using namespace std::chrono;
using namespace std;

long long fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void printArray(const vector<int>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    auto inicio = high_resolution_clock::now();
    cout << " FIBONACCI RECURSIVO " << endl;
    
    for (int i = 10; i <= 20; i++) {
        long long resultado = fibonacci(i);
        cout << "Fibonacci(" << i << ") = " << resultado << endl;
    
    }
    auto fin = high_resolution_clock::now();
auto duracion = duration_cast<milliseconds>(fin - inicio);

cout << "\nTiempo de ejecucion: " << duracion.count() << " ms" << endl;
    return 0;

}