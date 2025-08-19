#include <iostream>
using namespace std;

class Empleado {
	private:
		string nombre;
		int sueldo;
	public:
		void carga();
		void datos();
		void impuestos();
};

void Empleado::carga(){
	cout<<"Ingrese su nombre: ";
	cin>>nombre;
	
	cout<<"Ingrese su sueldo: ";
	cin>>sueldo;
}

void Empleado::datos(){
	cout<<"Usted se llama "<<nombre<<" y su sueldo es de "<<sueldo<<"."<<endl;
}

void Empleado::impuestos(){
	if(sueldo >= 3000){
		cout<<"Usted debe pagar impuestos.";
	}
}

int main(){
	Empleado empleado;
	
	empleado.carga();
	empleado.datos();
	empleado.impuestos();
}
