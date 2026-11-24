#include <iostream>
#include <vector>
using namespace std;

class Veiculo
{
public:
    virtual void emitirSom() const
    {
        cout << "Ruido generico do motor." << endl;
    }
    virtual ~Veiculo() {}
};

class Carro : public Veiculo
{
public:
    void emitirSom() const override { cout << "Bii bii! (carro)" << endl; }
};

class Motocicleta : public Veiculo
{
public:
    void emitirSom() const override { cout << "Vrum vrum! (motocicleta)" << endl; }
};

// Versao separada sem virtual para comparar a vinculacao estatica.
class VeiculoSemVirtual
{
public:
    void emitirSom() const { cout << "Ruido generico (sem virtual)." << endl; }
};

class CarroSemVirtual : public VeiculoSemVirtual
{
public:
    void emitirSom() const { cout << "Bii bii! (carro sem virtual)" << endl; }
};

int main()
{
    Carro carro;
    Motocicleta motocicleta;
    vector<Veiculo *> veiculos = {&carro, &motocicleta};

    cout << "Com funcao virtual:" << endl;
    for (Veiculo *veiculo : veiculos)
        veiculo->emitirSom();

    CarroSemVirtual carroSemVirtual;
    VeiculoSemVirtual *veiculo = &carroSemVirtual;
    cout << "\nSem virtual, chamado pelo ponteiro da classe base:" << endl;
    veiculo->emitirSom();

    // Objetos locais sao destruidos automaticamente; os ponteiros do vetor nao sao donos.
    cout << "\nvirtual escolhe a implementacao pelo tipo real do objeto (vinculacao dinamica). "
         << "Sem virtual, a chamada e escolhida pelo tipo do ponteiro (vinculacao estatica)."
         << endl;
    return 0;
}
