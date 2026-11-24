// exercicio4.cpp
#include <iostream>
using namespace std;
int main()
{
    int numeros[5] = {10, 20, 30, 40, 50};
    int *ptr = numeros; // Aponta para o primeiro elemento
    cout << "Elementos do array e seus endereços de memória:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Valor: " << *(ptr + i)
        << " | Endereço: " << (ptr + i) << endl;
    }
    return 0;
}