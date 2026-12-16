#include <iostream>
using namespace std;

class Recurso
{
public:
    virtual ~Recurso()
    {
        cout << "Destrutor de Recurso." << endl;
    }
};

class RecursoArquivo : public Recurso
{
private:
    int *recursoAdicional;
public:
    RecursoArquivo()
    {
        recursoAdicional = new int(42);
        cout << "Recurso adicional adquirido." << endl;
    }

    ~RecursoArquivo() override
    {
        delete recursoAdicional;
        cout << "Recurso adicional liberado." << endl;
    }
};

int main()
{
    Recurso *recurso = new RecursoArquivo();
    delete recurso; // destrutor derivado e depois o da base, pois a base tem destrutor virtual.

    cout << "Sem destrutor virtual na base, deletar por Recurso* teria comportamento indefinido; "
         << "o destrutor derivado poderia nao liberar o recurso adicional." << endl;
    return 0;
}
