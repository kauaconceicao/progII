#include <iostream>
#include <string>

using namespace std;
string nome;
int idade;
int nota;

int main (){
    cout << "digite seu nome: ";
    getline(cin, nome);
    cout << "digite sua idade: ";
    cin >> idade;
    cout << "digite sua nota: ";
    cin >> nota;
    to_string(nota);

    cout << "Seu nome é: "<<nome<< ", sua idade é: "<<idade<< ", sua nota é: "<<nota;
}