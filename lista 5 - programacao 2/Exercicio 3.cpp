// exercicio3.cpp
#include <iostream>
using namespace std;
int main()
{
    int val = 50;
    int *ptr = &val;
    // Altera o valor de val para 100 através de ptr
    *ptr = 100;
    // Imprime o valor diretamente e através do ponteiro
    cout << "Valor final de val (acesso direto): " << val << endl;
    cout << "Valor final de val (via *ptr): " << *ptr << endl;
    return 0;
}