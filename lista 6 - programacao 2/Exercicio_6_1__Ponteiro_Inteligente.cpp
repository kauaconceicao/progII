// Considere o codigo: int *ptr = new int(42); delete ptr;
// Refatore-o para usar std::unique_ptr e std::make_unique, mantendo a impressao do valor.
#include <iostream>
#include <memory>
using namespace std;
int main()
{
    // antes:
    // int *ptr = new int(42);
    // cout << *ptr << endl;
    // delete ptr;
    // depois:
    unique_ptr<int> ptr = make_unique<int>(42);
    cout << "Valor apontado: " << *ptr << endl;
    /* por que nao precisa mais do delete?
    o unique_ptr eh o dono do objeto. quando ele sai do escopo (aqui, no fim da main)
    o destrutor dele roda e chama o delete sozinho. ou seja, a memoria eh liberada
    automaticamente, mesmo se o programa der return antes ou lancar uma excecao,
    entao nao tem como esquecer o delete e causar vazamento de memoria */
    return 0;
}
