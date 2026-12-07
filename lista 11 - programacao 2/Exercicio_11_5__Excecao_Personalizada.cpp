#include <exception>
#include <iostream>

class ErroOperacao : public std::exception
{
public:
    const char *what() const noexcept override
    {
        return "A operacao solicitada nao pode ser concluida.";
    }
};

class MensagemAoDestruir
{
private:
    const char *nome;

public:
    explicit MensagemAoDestruir(const char *nome) : nome(nome) {}

    ~MensagemAoDestruir()
    {
        std::cout << "Destruindo objeto local: " << nome << std::endl;
    }
};

void registrarOperacao() noexcept
{
    std::cout << "Funcao noexcept: nao deve lancar excecoes." << std::endl;
}

void executar()
{
    MensagemAoDestruir primeiro("primeiro");
    MensagemAoDestruir segundo("segundo");
    throw ErroOperacao();
}

int main()
{
    registrarOperacao();

    try
    {
        executar();
    }
    catch (const ErroOperacao &erro)
    {
        std::cout << "Excecao capturada: " << erro.what() << std::endl;
    }

    std::cout << "Durante o stack unwinding, os objetos locais sao destruidos "
              << "na ordem inversa a que foram criados." << std::endl;
    std::cout << "noexcept documenta que a funcao nao deve lancar excecoes; "
              << "se uma excecao escapar, o programa chama std::terminate." << std::endl;
    return 0;
}
