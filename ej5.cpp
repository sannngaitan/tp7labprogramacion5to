#include <iostream>
using namespace std;

class Operaciones {
	private:
		int valor1;
		int valor2;
		int suma;
		int resta;
		int multiplicacion;
		float division;
	public:
		void carga();
		void operaciones();
};

void Operaciones::carga(){
	cout<<"Ingrese el primer valor: ";
	cin>>valor1;
	
	cout<<"Ingrese el segundo valor: ";
	cin>>valor2;
}

void Operaciones::operaciones(){
	suma = valor1 + valor2;
	resta = valor1 - valor2;
	multiplicacion = valor1 * valor2;
	division = valor1 / valor2;
	
	cout<<"La suma es: "<<suma<<endl;
	cout<<"La resta es: "<<resta<<endl;
	cout<<"La multiplicacion es: "<<multiplicacion<<endl;
	cout<<"La division es: "<<division<<endl;
}

int main(){
	Operaciones operaciones;
	
	operaciones.carga();
	operaciones.operaciones();
}
