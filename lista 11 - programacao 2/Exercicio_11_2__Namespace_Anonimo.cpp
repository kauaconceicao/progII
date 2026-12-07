#include <iostream>

namespace
{
    void exibirMensagem()
    {
        std::cout << "Esta funcao auxiliar so pode ser usada neste arquivo." << std::endl;
    }
}

int main()
{
    exibirMensagem();

    std::cout << "Um namespace anonimo da ligacao interna aos nomes declarados nele. "
              << "Assim, eles nao ficam visiveis em outros arquivos da mesma aplicacao." << std::endl;
    return 0;
}
