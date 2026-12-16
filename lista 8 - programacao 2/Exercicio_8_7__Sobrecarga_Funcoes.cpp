#include <iostream>
using namespace std;

// Quadrado: recebe o lado
double calcularArea(double lado) {
    return lado * lado;
}

// Retangulo: recebe largura e altura
double calcularArea(double largura, double altura) {
    return largura * altura;
}

// Triangulo: recebe base, altura e um "marcador" para diferenciar
// do retangulo (os dois teriam a mesma assinatura double, double)
double calcularArea(double base, double altura, bool /*triangulo*/) {
    return (base * altura) / 2;
}

int main() {
    cout << "Quadrado (lado 4): " << calcularArea(4.0) << endl;
    cout << "Retangulo (5 x 3): " << calcularArea(5.0, 3.0) << endl;
    cout << "Triangulo (base 6, altura 4): " << calcularArea(6.0, 4.0, true) << endl;

    // Como o compilador diferencia: pela ASSINATURA (nome + quantidade e
    // tipos dos parametros). Na chamada, ele escolhe a versao cujos
    // parametros combinam com os argumentos passados.
    //
    // Observacao: retangulo e triangulo ficariam com a mesma assinatura
    // (double, double), o que daria erro de redefinicao. Por isso o
    // triangulo recebe um parametro extra (bool) so para diferenciar.
    //
    // Por que o tipo de retorno sozinho nao basta: na hora da chamada, o
    // compilador olha so os argumentos. Em "calcularArea(2, 3);" ele nao
    // sabe qual retorno eu espero (o retorno pode ate ser descartado).
    // Duas funcoes que so diferem no retorno gerariam ambiguidade, entao
    // o C++ nao permite.

    return 0;
}
