#include <iostream>
#include <vector>
using namespace std;

const double PI = 3.14159265358979323846;

class FormaGeometrica
{
public:
    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;
    virtual ~FormaGeometrica() {}
};

class Retangulo : public FormaGeometrica
{
private:
    double largura;
    double altura;
public:
    Retangulo(double largura, double altura)
        : largura(largura), altura(altura) {}
    double calcularArea() const override { return largura * altura; }
    double calcularPerimetro() const override { return 2 * (largura + altura); }
};

class Circulo : public FormaGeometrica
{
private:
    double raio;
public:
    Circulo(double raio) : raio(raio) {}
    double calcularArea() const override { return PI * raio * raio; }
    double calcularPerimetro() const override { return 2 * PI * raio; }
};

int main()
{
    Retangulo retangulo(4, 3);
    Circulo circulo(2);
    vector<FormaGeometrica *> formas = {&retangulo, &circulo};

    for (FormaGeometrica *forma : formas)
    {
        cout << "Area: " << forma->calcularArea() << endl;
        cout << "Perimetro: " << forma->calcularPerimetro() << endl << endl;
    }

    // FormaGeometrica forma; // erro: a classe e abstrata por ter metodos virtuais puros.
    cout << "A classe abstrata define uma interface e nao pode ser instanciada diretamente."
         << endl;
    return 0;
}
