#include <iostream>
#include <stdexcept>

double dividir(double numerador, double denominador)
{
    if (denominador == 0)
    {
        throw std::invalid_argument("O divisor nao pode ser zero.");
    }

    return numerador / denominador;
}

int main()
{
    double numerador;
    double denominador;

    std::cout << "Digite o numerador e o denominador: ";
    std::cin >> numerador >> denominador;

    try
    {
        std::cout << "Resultado: " << dividir(numerador, denominador) << std::endl;
    }
    catch (const std::invalid_argument &erro)
    {
        std::cout << "Erro: " << erro.what() << std::endl;
    }

    return 0;
}
