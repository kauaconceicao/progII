#include <iostream>
#include <string>
using namespace std;

class Veiculo
{
public:
    string marca;
    virtual void emitirSom()
    {
        cout << "O motor do veiculo faz um ruido generico." << endl;
    }
    virtual ~Veiculo() {}
};

class Carro : public Veiculo
{
public:
    int numeroPortas;
    void emitirSom() override
    {
        cout << "Bii bii! (buzina de carro)" << endl;
    }
};

class Motocicleta : public Veiculo
{
public:
    void emitirSom() override
    {
        cout << "Vrum vrum! (motor de motocicleta)" << endl;
    }
};

int main()
{
    Veiculo veiculo;
    Carro carro;
    Motocicleta motocicleta;

    veiculo.emitirSom();
    carro.emitirSom();
    motocicleta.emitirSom();
    return 0;
}
