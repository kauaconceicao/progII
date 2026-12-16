#include <iostream>
using namespace std;

// Classe que guarda um inteiro por ponteiro alocado dinamicamente
class Numero {
private:
    int* valor;

public:
    Numero(int v) { valor = new int(v); }

    // Construtor de copia PROFUNDA (a solucao)
    Numero(const Numero& outro) { valor = new int(*outro.valor); }

    ~Numero() { delete valor; }

    void setValor(int v) { *valor = v; }
    int getValor() const { return *valor; }
    int* endereco() const { return valor; }
};

int main() {
    Numero a(10);
    Numero b(a);   // aqui usa a copia profunda que escrevi acima

    b.setValor(99);

    cout << "a = " << a.getValor() << " (endereco " << a.endereco() << ")" << endl;
    cout << "b = " << b.getValor() << " (endereco " << b.endereco() << ")" << endl;

    // ---------------------- EXPLICACAO ----------------------
    // Copia rasa: o construtor de copia padrao copia membro a membro, ou
    // seja, copia o VALOR DO PONTEIRO (o endereco), e nao o inteiro para
    // o qual ele aponta.
    //
    // Situacao: se a classe nao tivesse o construtor de copia acima,
    // "Numero b(a);" faria a.valor e b.valor apontarem para o MESMO
    // endereco no heap.
    //
    // Problemas:
    // 1) Alterar: b.setValor(99) tambem mudaria o valor de a, pois os dois
    //    enxergam o mesmo inteiro.
    // 2) Destruir: quando b sai de escopo, o destrutor faz delete no
    //    endereco. Depois, quando a sai de escopo, faz delete de novo no
    //    mesmo endereco -> double free (comportamento indefinido, pode
    //    travar o programa). Se b fosse destruido antes e a continuasse
    //    sendo usado, a teria um ponteiro pendente (dangling pointer).
    //
    // Copia profunda: o construtor de copia faz "new int(*outro.valor)",
    // criando outro inteiro no heap com o mesmo valor. Cada objeto passa a
    // ter seu proprio endereco, entao alterar um nao afeta o outro e cada
    // destrutor libera apenas o que e dele.

    return 0;
}
