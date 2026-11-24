#include <iostream>
using namespace std;
class Ponto
{
private:
    double x;
    double y;
public:
    // construtor com as duas coordenadas
    Ponto(double x, double y)
    {
        this->x = x;
        this->y = y;
    }
    // construtor sem parametros, inicia em (0, 0)
    Ponto()
    {
        x = 0;
        y = 0;
    }
    double getX()
    {
        return x;
    }
    double getY()
    {
        return y;
    }
};
int main()
{
    Ponto ponto1(3.5, 7.2);
    Ponto ponto2;
    cout << "Ponto 1: (" << ponto1.getX() << ", " << ponto1.getY() << ")" << endl;
    cout << "Ponto 2: (" << ponto2.getX() << ", " << ponto2.getY() << ")" << endl;
    return 0;
}
