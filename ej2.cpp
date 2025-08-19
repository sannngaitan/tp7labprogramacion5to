#include <iostream>
using namespace std;

class Triangulo {
	
	private:
		int lado1;
		int lado2;
		int lado3;
		
	public:
		void inicializar();
		void mayor();
		void equilatero();
};

void Triangulo::inicializar(){
	cout<<"Ingrese lado 1: ";
	cin>>lado1;
	cout<<"Ingrese lado 2: ";
	cin>>lado2;
	cout<<"Ingrese lado 3: ";
	cin>>lado3;
}

void Triangulo::mayor(){
	if(lado1 > lado2 && lado1 > lado3){
		cout<<"El mayor es el lado 1: "<<lado1<<endl;
	} else if (lado2 > lado1 && lado2 > lado3) {
		cout<<"El mayor es el lado 2: "<<lado2<<endl;
	} else if (lado3 > lado2 && lado3 > lado1) {
		cout<<"El mayor es el lado 3: "<<lado3<<endl;
	} else {
		cout<<"Todos los lados son iguales"<<endl;
	}
}

void Triangulo::equilatero(){
	if(lado1 == lado2){
		if(lado2 == lado3){
			cout<<"El triangulo es equilatero"<<endl;
		} else {
			cout<<"El triangulo no es equilatero"<<endl;
		}
	} else {
		cout<<"El triangulo no es equilatero"<<endl;
	}
}

int main(){
	Triangulo triangulo;
	
	triangulo.inicializar();
	triangulo.mayor();
	triangulo.equilatero();
}
