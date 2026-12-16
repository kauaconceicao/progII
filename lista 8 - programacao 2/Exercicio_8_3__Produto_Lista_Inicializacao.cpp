#include <iostream>
#include <string>
using namespace std;

class Produto {
private:
    const int codigo;   // constante: so pode receber valor na inicializacao
    string nome;
    double preco;

public:
    // Lista de inicializacao de membros
    Produto(int c, string n, double p) : codigo(c), nome(n), preco(p) {}

    void imprimir() const {
        cout << "Codigo: " << codigo << " | Nome: " << nome << " | Preco: R$ " << preco << endl;
    }
};

int main() {
    Produto p(101, "Teclado", 150.90);
    p.imprimir();

    // Por que a lista e necessaria para o atributo constante?
    // Quando o corpo do construtor {} comeca a executar, todos os membros
    // ja foram criados. Um membro const nao pode ser alterado depois de
    // criado, entao "codigo = c;" dentro do corpo daria erro de compilacao
    // (isso e atribuicao, nao inicializacao). A lista de inicializacao
    // roda ANTES do corpo e constroi o membro ja com o valor certo.
    //
    // Comparacao com atribuicao no corpo:
    // - Lista: o membro e construido direto com o valor (1 passo).
    // - Corpo: o membro e construido com valor padrao e depois recebe a
    //   atribuicao (2 passos), o que e menos eficiente para tipos como
    //   string e impossivel para const e referencias.

    return 0;
}
