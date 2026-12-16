#include <iostream>
using namespace std;

class Vetor3D {
private:
    double x, y, z;

public:
    Vetor3D(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}

    // Soma de vetores: componente a componente
    Vetor3D operator+(const Vetor3D& outro) const {
        return Vetor3D(x + outro.x, y + outro.y, z + outro.z);
    }

    // Produto escalar: retorna um numero (nao um vetor)
    double operator*(const Vetor3D& outro) const {
        return x * outro.x + y * outro.y + z * outro.z;
    }

    void imprimir() const {
        cout << "(" << x << ", " << y << ", " << z << ")";
    }
};

int main() {
    Vetor3D a(1, 2, 3);
    Vetor3D b(4, 5, 6);

    Vetor3D soma = a + b;
    double escalar = a * b;

    cout << "a = "; a.imprimir(); cout << endl;
    cout << "b = "; b.imprimir(); cout << endl;
    cout << "a + b = "; soma.imprimir(); cout << endl;
    cout << "a * b (escalar) = " << escalar << endl;

    // Significado matematico:
    // - Soma: gera um novo vetor somando cada coordenada (1+4, 2+5, 3+6).
    // - Produto escalar: x1*x2 + y1*y2 + z1*z2 = 4 + 10 + 18 = 32. O
    //   resultado e um numero que mede o quanto os vetores apontam na
    //   mesma direcao (e 0 se forem perpendiculares).
    //
    // A sobrecarga deixa a sintaxe expressiva porque da pra escrever
    // "a + b" como na matematica, em vez de somar(a, b), e o codigo fica
    // mais proximo da notacao do problema.

    return 0;
}
