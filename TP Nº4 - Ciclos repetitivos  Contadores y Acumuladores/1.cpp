#include <iostream>
using namespace std;
int main ()
{
	int n, factorial=1;
	
	cout<<"- FACTORIALES -"<<endl;
	
	cout<<" "<<endl;
	
	cout<<"Ingrese un numero entero no negativo: ";
	cin>>n;
	
	if(n<0)
	{
		cout<<"El numero debe ser un entero positivo."<<endl;
	}
	else
	{
	for (int i=1; i<=n; i++)
	{
		factorial=factorial*i;
	}	
	}
	cout<<" "<<endl;
	
	cout<<"El factorial de "<<n<<" es: "<<factorial<<endl;
	
return 0;
}