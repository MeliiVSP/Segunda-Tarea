#include <iostream>
#include <conio.h>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main(){
    
auto inicio = high_resolution_clock::now();
    int a[1000];
    for (int k = 0; k < 1000; k++) a[k] = k + 1;

    int i,dato;
    char band = 'F';

    cout<<"Ingrese el dato a buscar: ";
    cin>>dato;

    i=0;

    while((band=='F')&&(i<1000)){
        if(a[i]== dato){
            band = 'V';
        }
        i++;
    }

   

    if(band == 'F'){
        cout<<"\nEl numero no se encuentra en el arreglo";
    }
    else if(band == 'V'){
        cout<<"\nEl dato fue encontrado en la posicion: "<<i-1<<endl;
    }

auto fin = high_resolution_clock::now();
auto duracion = duration_cast<milliseconds>(fin - inicio);

cout << "\nTiempo de ejecucion: " << duracion.count() << " ms" << endl;

    getch ();
    return 0;
}
