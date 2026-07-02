#include <iostream>
using namespace std;
int main ()
{
    int n=0;
    
    cout<<"- PATRON DE ASTERISCOS -"<<endl;
    cout<<" "<<endl;
    cout<<"| Ingrese un numero entero positivo: ";
    cin>>n;
    
    if(n<=0)
    {
        cout<<"El numero debe ser un entero positivo"<<endl;
    }
    else
    {
        for(int f=1; f<=n; f++)
        {
            for(int c=1; c<=n; c++)
            {
                if(f+c <= n)
                {
                    cout<<"*";
                }
                else
                {
                    cout<<" ";
                }
            } 
            cout<<endl; 
        } 
    } 
return 0;
}



	
	