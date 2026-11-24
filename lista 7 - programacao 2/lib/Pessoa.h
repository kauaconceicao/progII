#ifndef PESSOA_H
#define PESSOA_H
#include <iostream>
using namespace std;
class Pessoa
{
private:
    string nome;
    int idade;
public:
    Pessoa(string nome, int idade);
    void apresentar();
};
#endif
