#include <iostream>
#include <conio.h>
#include <chrono>
using namespace std;
using namespace std::chrono;

int main(){
	
	int numeros[100000];
	for(int i=0; i<100000; i++){
		numeros[i] = i+1;
	}
	int inf,sup,mitad,dato;
	char band = 'F';
	
	dato = 50000; 
	
	inf = 0;
	sup = 99999; 
	
	auto inicio = high_resolution_clock::now();
	
	while(inf<=sup){
		mitad = (inf + sup)/2;

		if(numeros[mitad]== dato){
			band = 'V';
			break;
		}
		if(numeros[mitad]>dato){
			sup=mitad;
			mitad=(inf+sup)/2;
		}
		if(numeros[mitad]<dato){
			inf = mitad;
			mitad = (inf+sup)/2;
		}
	}
	

	if(band == 'V'){
		cout<<"El numero fue encontrado en la posicion: "<<mitad<<endl;
	}
	else{
		cout<<"El numero no se encuentra en el arreglo.";
	}

	auto fin = high_resolution_clock::now();
auto duracion = duration_cast<milliseconds>(fin - inicio);

cout << "\nTiempo de ejecucion: " << duracion.count() << " ms" << endl;
	
	getch();
	return 0;
}
