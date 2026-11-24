#include <iostream>
using namespace std;
class Pessoa
{
private:
    string nome;
    int idade;
public:
    Pessoa(string nome, int idade)
    {
        this->nome = nome;
        this->idade = idade;
    }
    string getNome()
    {
        return nome;
    }
    int getIdade()
    {
        return idade;
    }
    // rejeita idades negativas
    void setIdade(int idade)
    {
        if (idade < 0)
        {
            cout << "Idade invalida! Nao pode ser negativa." << endl;
        }
        else
        {
            this->idade = idade;
        }
    }
};
int main()
{
    Pessoa pessoa1("Ana", 20);
    Pessoa pessoa2("Bruno", 22);
    Pessoa pessoa3("Carla", 25);
    Pessoa pessoas[3] = {pessoa1, pessoa2, pessoa3};
    for (int i = 0; i < 3; i++)
    {
        cout << "Nome: " << pessoas[i].getNome() << ", Idade: " << pessoas[i].getIdade() << endl;
    }
    pessoa1.setIdade(-5); // invalida, nao altera
    return 0;
}
