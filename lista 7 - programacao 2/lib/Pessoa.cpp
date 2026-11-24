#include "Pessoa.h"
Pessoa::Pessoa(string nome, int idade)
{
    this->nome = nome;
    this->idade = idade;
}
void Pessoa::apresentar()
{
    cout << "Ola, meu nome e " << nome << " e eu tenho " << idade << " anos." << endl;
}
