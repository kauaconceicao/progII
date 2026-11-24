// Escreva um programa em C++ que declare e inicialize duas variáveis inteiras x e y .
// Em seguida, você deve exibir na tela o conteúdo dessas variáveis e seus
// respectivos endereços de memória utilizando o operador de endereço ( & )
#include <iostream>
using namespace std;
int x = 90;
int y = 45;
int main()
{
    cout << "Valor de x: " << x << endl;
    cout << "Endereco de x: " << &x << endl;
    cout << "Valor de y: " << y << endl;
    cout << "Endereco de y: " << &y << endl;
    return 0;
}