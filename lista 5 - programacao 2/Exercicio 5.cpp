// exercicio5.cpp
#include <iostream>
using namespace std;
int main()
{
    // Alocação dinâmica de um float
    float *num = new float;
    cout << "Digite um número float: ";
    cin >> *num;
    float quadrado = (*num) * (*num);
    cout << "O quadrado de " << *num << " é: " << quadrado << endl;
    // Liberação da memória alocada
    delete num;
    num = nullptr;
    return 0;
}