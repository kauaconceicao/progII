// Elabore um algoritmo que com base em um ano digitado pelo usuário, diga se é um
// . Ano da Copa
// ano que haverá copa ou não.
#include <iostream>
using namespace std;

int ano_recebido;

int main()
{
    cout << "Qual o ano a ser verificado?" << endl;
    cin >> ano_recebido;

    if (ano_recebido >= 1930 &&
        (ano_recebido - 1930) % 4 == 0 &&
        ano_recebido != 1942 &&
        ano_recebido != 1946)
    {

        cout << "O ano tem Copa!" << endl;
    }
    else
    {
        cout << "O ano nao tem Copa." << endl;
    }
    return 0;
}
