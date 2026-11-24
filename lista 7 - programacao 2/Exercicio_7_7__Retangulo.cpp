#include <iostream>
using namespace std;
class Retangulo
{
private:
    double largura;
    double altura;
public:
    Retangulo(double largura, double altura)
    {
        this->largura = largura;
        this->altura = altura;
    }
    double getLargura()
    {
        return largura;
    }
    double getAltura()
    {
        return altura;
    }
    // setters, so aceitam valores positivos
    void setLargura(double largura)
    {
        if (largura <= 0)
        {
            cout << "Largura invalida! Precisa ser maior que zero." << endl;
        }
        else
        {
            this->largura = largura;
        }
    }
    void setAltura(double altura)
    {
        if (altura <= 0)
        {
            cout << "Altura invalida! Precisa ser maior que zero." << endl;
        }
        else
        {
            this->altura = altura;
        }
    }
    double calcularArea()
    {
        return largura * altura;
    }
    double calcularPerimetro()
    {
        return 2 * (largura + altura);
    }
};
int main()
{
    Retangulo retangulo1(5, 10);
    Retangulo retangulo2(3, 3);
    cout << "Retangulo 1 - Area: " << retangulo1.calcularArea() << ", Perimetro: " << retangulo1.calcularPerimetro() << endl;
    cout << "Retangulo 2 - Area: " << retangulo2.calcularArea() << ", Perimetro: " << retangulo2.calcularPerimetro() << endl;
    if (retangulo1.calcularArea() > retangulo2.calcularArea())
    {
        cout << "O retangulo 1 tem a maior area." << endl;
    }
    else
    {
        cout << "O retangulo 2 tem a maior area." << endl;
    }
    return 0;
}
