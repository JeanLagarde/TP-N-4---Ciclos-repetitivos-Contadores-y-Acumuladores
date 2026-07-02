#include <iostream>
using namespace std;
int main ()
{
	int opcion=0;
	double saldo=15000; // simulado
	double monto=0;
	
	while(opcion<=4)
	{
		cout<<"- CAJERO AUTOMATICO -"<<endl;
		cout<<" "<<endl;
		cout<<"1. Consultar saldo"<<endl;
		cout<<"2. Depositar dinero"<<endl;
		cout<<"3. Retirar dinero"<<endl;
		cout<<"4. Salir"<<endl;
		cout<<" "<<endl;
		cin>>opcion;
		
		cout<<" "<<endl;
		
		switch (opcion)
		{
			case 1:
				cout<<"Saldo actual: "<<saldo<<endl;
			break;
			
			case 2: 
			    cout<<"Depositar dinero: ";
			    cin>>monto;
			    
			    if(monto>=0)
			    {
			    	saldo=saldo+monto;
			    	cout<<"Deposito exitoso. Saldo actual: "<<saldo<<endl;
				}
				else
				{
					cout<<"Error: monto menor al saldo. Ingrese de vuelta"<<endl;
				}
				break;
				
			case 3: 
			    cout<<"Retirar dinero: ";
			    cin>>monto;
			    
			    if(monto>saldo)
			    {
			    	cout<<"Error: monto no disponible para retirar. Ingrese de vuelta"<<endl;
				}
				else if (monto>0)
				{
					saldo=saldo-monto;
					cout<<"Retiro exitoso. Saldo actual: "<<saldo<<endl;
				}
				break;
				
			case 4:
				cout<<"Ha salido exitosamente"<<endl;
				break;
				
			default:
				cout<<"Error: opcion invalida. Ingrese de vuelta"<<endl;
				break;
		}
	}
return 0;
}