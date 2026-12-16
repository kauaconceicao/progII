#include <iostream>
using namespace std;

class Retangulo {
private:
    double largura;
    double altura;

public:
    // Construtor padrao: 1 x 1
    Retangulo() : largura(1), altura(1) {}

    // Construtor parametrizado: largura e altura
    Retangulo(double l, double a) : largura(l), altura(a) {}

    // Construtor de um valor so: cria um quadrado
    Retangulo(double lado) : largura(lado), altura(lado) {}

    double area() const { return largura * altura; }
    double perimetro() const { return 2 * (largura + altura); }
};

int main() {
    Retangulo r1;          // padrao
    Retangulo r2(4, 2.5);  // parametrizado
    Retangulo r3(3);       // quadrado

    cout << "Padrao -> area: " << r1.area() << " | perimetro: " << r1.perimetro() << endl;
    cout << "Parametrizado -> area: " << r2.area() << " | perimetro: " << r2.perimetro() << endl;
    cout << "Quadrado -> area: " << r3.area() << " | perimetro: " << r3.perimetro() << endl;

    return 0;
}
