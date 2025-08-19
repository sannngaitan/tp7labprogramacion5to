#include <iostream>
using namespace std;

class Cuadrado {
	private: 
		int lado;
		int perimetro;
		int superficie;
	public:
		void cargar();
		void perimetrof();
		void superficief();
};

void Cuadrado::cargar(){
	cout<<"Ingrese el lado: ";
	cin>>lado;
}

void Cuadrado::perimetrof(){
	perimetro = lado*4;
	cout<<"El perimetro seria: "<<perimetro<<endl;
}

void Cuadrado:: superficief(){
	superficie = lado*lado;
	cout<<"La superficie seria: "<<superficie<<endl;
}

int main(){
	
	Cuadrado cuadrado;
	
	cuadrado.cargar();
	cuadrado.perimetrof();
	cuadrado.superficief();
}
