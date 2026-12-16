#include <iostream>
using namespace std;

// Exercicio teorico: a analise esta nos comentarios abaixo.
// O exemplo em codigo mostra apenas o caso permitido (c).

class Moeda {
public:
    double valor;
    Moeda(double v) : valor(v) {}
    Moeda operator+(const Moeda& outra) const { return Moeda(valor + outra.valor); }
};

int main() {
    Moeda a(2.5), b(3.0);
    Moeda c = a + b;
    cout << "Soma de moedas: " << c.valor << endl;

    // (a) Criar um operador novo, inexistente na linguagem -> NAO permitido.
    //     So da pra sobrecarregar operadores que ja existem. Algo como
    //     "operator**" ou "operator@" nao compila.
    //
    // (b) Alterar a precedencia de + -> NAO permitido.
    //     A precedencia e a associatividade sao fixas e continuam as mesmas
    //     do operador original, mesmo sobrecarregado (* sempre antes de +).
    //
    // (c) Sobrecarregar a soma entre objetos de uma classe propria ->
    //     PERMITIDO. Foi o que fiz acima (Moeda + Moeda). Pelo menos um
    //     dos operandos precisa ser de tipo definido pelo usuario.
    //
    // (d) Redefinir a soma entre dois int -> NAO permitido.
    //     Operadores para tipos nativos nao podem ser redefinidos, pois
    //     mudaria o comportamento basico da linguagem.
    //
    // (e) Usar + para excluir registros -> tecnicamente PERMITIDO (o
    //     compilador aceita qualquer corpo), mas e uma MA PRATICA.
    //     Principio da menor surpresa: um operador deve se comportar do
    //     jeito que o programador espera. Quem le "a + b" espera uma soma;
    //     se isso apagar dados, o codigo fica enganoso. Riscos: bugs
    //     dificeis de achar, perda de dados sem querer, codigo ilegivel e
    //     dificil de manter. Para excluir, o melhor e um metodo com nome
    //     claro, como remover() ou excluir().

    return 0;
}
