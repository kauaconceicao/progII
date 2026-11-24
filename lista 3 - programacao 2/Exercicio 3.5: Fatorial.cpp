#include <iostream>
using namespace std;
int n;
int fact_recursiva(int numero)
{
    if (numero == 0 or numero == 1)
    {
        return 1;
    }
    else
    {
        return numero * fact_recursiva(numero -1);
    }
}
int main ()
{
    cout << "Qual número inteiro voce quer calcular o fatorial? "<<endl;
    cin >> n;
    cout<<fact_recursiva(n);
}