// exercicio8.cpp
#include <iostream>
using namespace std;
int somar(int a, int b)
{
    return a + b;
}
int multiplicar(int a, int b)
{
    return a * b;
}
int main()
{
    // Declaração do ponteiro para função
    int (*operacao)(int, int);
    int val1 = 6;
    int val2 = 7;
    // 1. Apontando para somar
    operacao = somar;
    cout << "Resultado da soma (" << val1 << " + " << val2 << "): "
    << operacao(val1, val2) << endl;
    // 2. Apontando para multiplicar
    operacao = multiplicar;
    cout << "Resultado da multiplicação (" << val1 << " * " << val2 << "): "
    << operacao(val1, val2) << endl;
    return 0;
}