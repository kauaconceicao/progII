#include <iostream>
using namespace std;
class Termometro
{
private:
    double temperaturaCelsius;
public:
    // construtor, inicia em 25.0
    Termometro()
    {
        temperaturaCelsius = 25.0;
    }
    // setter, rejeita valores abaixo do zero absoluto
    void setTemperaturaCelsius(double temperatura)
    {
        if (temperatura < -273.15)
        {
            cout << "Temperatura invalida! Nao pode ser menor que -273.15 C." << endl;
        }
        else
        {
            temperaturaCelsius = temperatura;
        }
    }
    double getTemperaturaCelsius()
    {
        return temperaturaCelsius;
    }
    // calcula a conversao na hora, sem guardar em outro atributo
    double getTemperaturaFahrenheit()
    {
        return temperaturaCelsius * 9 / 5 + 32;
    }
};
int main()
{
    Termometro termometro1;
    cout << "Temperatura inicial (C): " << termometro1.getTemperaturaCelsius() << endl;
    cout << "Temperatura inicial (F): " << termometro1.getTemperaturaFahrenheit() << endl;
    termometro1.setTemperaturaCelsius(36.5);
    cout << "Nova temperatura (C): " << termometro1.getTemperaturaCelsius() << endl;
    cout << "Nova temperatura (F): " << termometro1.getTemperaturaFahrenheit() << endl;
    termometro1.setTemperaturaCelsius(-300); // invalida
    return 0;
}
