#include <iostream>

namespace Cadastro
{
    void mostrar()
    {
        std::cout << "Funcao do namespace Cadastro." << std::endl;
    }
}

namespace Relatorios
{
    void mostrar()
    {
        std::cout << "Funcao do namespace Relatorios." << std::endl;
    }
}

int main()
{
    Cadastro::mostrar();
    Relatorios::mostrar();

    std::cout << "\nO operador :: identifica explicitamente o namespace da funcao." << std::endl;
    std::cout << "using Cadastro::mostrar; torna esse nome acessivel sem o prefixo, mas pode "
              << "causar conflito com outra funcao de mesmo nome." << std::endl;
    std::cout << "using namespace Cadastro; importa todos os nomes do namespace para o escopo "
              << "atual e pode causar conflitos mais facilmente." << std::endl;
    return 0;
}
