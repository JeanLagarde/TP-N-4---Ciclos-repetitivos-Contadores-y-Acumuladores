#include <iostream>
#include <string>
using namespace std;
int main ()
{
	int vendedores, ventas;
	string nombre;

	cout<<"- SISTEMA DE VENTAS -"<<endl;
	
	cout<<" "<<endl;
	
	cout<<"Cantidad de vendedores: ";
	cin>>vendedores;

	cout<<" "<<endl;

	for (int i=0; i<vendedores; i++)
	{
		cout<<"Vendendor: ";
		cin>>nombre;
		cout<<"Cantidad de ventas: ";
		cin>>ventas;
	}
	
	cout<<" "<<endl;
	
	cout<<" - RESUMEN DEL MERCADO - "<<endl;
	
	cout<<" "<<endl;
	
	for (int i=0; i<vendedores; i++)
	{
		cout<<nombre<<" - Ventas: "<<ventas<<endl;
	}
return 0;
}
	