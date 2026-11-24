#include <iostream>
#include <string>
using namespace std;

class Dispositivo
{
public:
    string identificador;
    Dispositivo(string identificador) : identificador(identificador) {}
    void exibirIdentificador() const
    {
        cout << "Identificador: " << identificador << endl;
    }
};

class Impressora : virtual public Dispositivo
{
public:
    Impressora() : Dispositivo("") {}
};

class Scanner : virtual public Dispositivo
{
public:
    Scanner() : Dispositivo("") {}
};

class Multifuncional : public Impressora, public Scanner
{
public:
    Multifuncional(string identificador) : Dispositivo(identificador) {}
};

int main()
{
    Multifuncional multifuncional("MF-2026");
    multifuncional.exibirIdentificador();
    cout << "Identificador acessado diretamente: " << multifuncional.identificador << endl;

    cout << "A heranca virtual faz Impressora e Scanner compartilharem uma unica subparte "
         << "Dispositivo. Sem virtual, Multifuncional teria duas copias da base e o acesso "
         << "a identificador seria ambiguo (problema do diamante)." << endl;
    return 0;
}
