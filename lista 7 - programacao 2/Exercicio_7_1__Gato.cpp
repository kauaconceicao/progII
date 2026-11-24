#include <iostream>
using namespace std;
class Gato
{
private:
    string nome;
    int idade;
    double peso;
public:
    // construtor
    Gato(string nome, int idade, double peso)
    {
        this->nome = nome;
        this->idade = idade;
        this->peso = peso;
    }
    // setter de peso, rejeita valores <= 0
    void setPeso(double peso)
    {
        if (peso <= 0)
        {
            cout << "Peso invalido! Precisa ser maior que zero." << endl;
        }
        else
        {
            this->peso = peso;
        }
    }
    // getters
    string getNome()
    {
        return nome;
    }
    int getIdade()
    {
        return idade;
    }
    double getPeso()
    {
        return peso;
    }
};
int main()
{
    Gato gato1("Felix", 2, 4.5);
    cout << "Nome: " << gato1.getNome() << endl;
    cout << "Idade: " << gato1.getIdade() << endl;
    cout << "Peso: " << gato1.getPeso() << endl;
    // testando o setter com valor valido
    gato1.setPeso(5.0);
    cout << "Novo peso: " << gato1.getPeso() << endl;
    // testando o setter com valor invalido
    gato1.setPeso(-3);
    cout << "Peso apos tentativa invalida: " << gato1.getPeso() << endl;
    return 0;
}
