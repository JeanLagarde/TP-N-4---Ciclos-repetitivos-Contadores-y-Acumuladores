#include <iostream>
using namespace std;
int main ()
{
	int n;
	
	cout<<"- TABLA DE ALINEACIONES -"<<endl;
	
	cout<<" "<<endl;
	
	cout<<"Ingrese un numero entero positivo: ";
	cin>>n;
	
	if (n<=0)
	{
		cout<<"El numero debe ser un entero positivo"<<endl;
	}
	else
	{
		for (int i=1; i<=n; i++)
		{
			for (int j=1; j<=n; j++)
			{
				cout<<i*j<<"\t";
			}
			cout<<endl;
		}
	}
return 0;
}
