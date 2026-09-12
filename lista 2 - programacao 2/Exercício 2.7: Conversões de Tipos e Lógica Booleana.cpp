#include <iostream>
#include <string>
using namespace std;

string numero_string;
int numero;
bool numero_bool;
bool positivo_e_par;

int main (){
    cout << "Digite um numero inteiro: ";
    getline(cin, numero_string);

    // convertendo a string para inteiro
    numero = stoi(numero_string);

    // convertendo o inteiro para bool
    numero_bool = bool(numero);

    // verificando se o numero eh positivo e par
    positivo_e_par = numero > 0 && numero % 2 == 0;

    cout << "O numero convertido para bool eh: " << std::boolalpha << numero_bool << endl;
    cout << "O numero eh positivo e par: " << std::boolalpha << positivo_e_par << endl;

    return 0;
}
