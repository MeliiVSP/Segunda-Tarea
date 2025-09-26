#include <iostream>
#include <conio.h>
#include <chrono>
using namespace std::chrono;
using namespace std;


int main(){
    auto inicio = high_resolution_clock::now();
    int numeros[100000];
    for(int k=0; k<100000; k++){
        numeros[k] = 100000 - k; 
    }

    int i,j,aux;

    for(i=0;i<100000;i++){
        for(j=0;j<99999;j++){ 
            if(numeros[j] > numeros[j+1]){
                aux = numeros[j];
                numeros[j] = numeros[j+1];
                numeros[j+1] = aux;
            }
        }
    }
     
    cout<<"El arreglo ordenado es: ";
    for(i=0;i<100000;i++){
        cout<<numeros[i]<<" ";
    }
     
    cout<<"\nOrden descendente: ";
    for(i=99999;i>=0;i--){
        cout<<numeros[i]<<" ";
    }
    auto fin = high_resolution_clock::now();
auto duracion = duration_cast<milliseconds>(fin - inicio);

cout << "\nTiempo de ejecucion: " << duracion.count() << " ms" << endl;
     
    getch();
    return 0;
}

