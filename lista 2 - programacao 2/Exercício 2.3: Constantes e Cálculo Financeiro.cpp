#include <iostream>
using namespace std;

#define taxa_juros 0.05
const int anos = 3;
float montante_inicial;


int main (){
    cout << "Digite o valor do montante inicial: ";
    cin >> montante_inicial;

    cout << "Juros após 3 anos: " << montante_inicial * taxa_juros * anos << endl;
}