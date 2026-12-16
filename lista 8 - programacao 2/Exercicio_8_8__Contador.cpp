#include <iostream>
using namespace std;

class Contador {
private:
    unsigned int valor;

public:
    Contador(unsigned int v = 0) : valor(v) {}

    // Pre-fixado: incrementa e retorna o proprio objeto (por referencia)
    Contador& operator++() {
        valor++;
        return *this;
    }

    // Pos-fixado: o parametro int e so um marcador.
    // Guarda uma copia do valor antigo, incrementa e retorna a copia.
    Contador operator++(int) {
        Contador antigo = *this;
        valor++;
        return antigo;
    }

    unsigned int getValor() const { return valor; }
};

int main() {
    Contador c(5);

    cout << "Valor inicial: " << c.getValor() << endl;

    Contador a = ++c;   // pre-fixado
    cout << "Depois de ++c -> c: " << c.getValor() << " | resultado da expressao: " << a.getValor() << endl;

    Contador b = c++;   // pos-fixado
    cout << "Depois de c++ -> c: " << c.getValor() << " | resultado da expressao: " << b.getValor() << endl;

    // Diferenca:
    // ++c incrementa PRIMEIRO e devolve o objeto ja incrementado (6).
    // c++ devolve o valor ANTIGO (6) e so depois o objeto fica com 7.
    // Por isso o pos-fixado retorna por valor (uma copia), e o pre-fixado
    // retorna por referencia, o que e mais eficiente (nao faz copia).

    return 0;
}
