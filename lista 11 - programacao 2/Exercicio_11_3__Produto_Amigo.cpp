#include <iostream>
#include <string>

class Produto
{
private:
    std::string nome;
    double preco;

public:
    Produto(const std::string &nome, double preco) : nome(nome), preco(preco) {}

    friend void exibirProduto(const Produto &produto);
};

void exibirProduto(const Produto &produto)
{
    std::cout << "Produto: " << produto.nome << std::endl;
    std::cout << "Preco: R$ " << produto.preco << std::endl;
}

int main()
{
    Produto produto("Caderno", 18.90);
    exibirProduto(produto);

    std::cout << "\nA funcao friend pode acessar os dados privados, mas amizade em excesso "
              << "aumenta o acoplamento e reduz o controle da classe sobre seu estado." << std::endl;
    return 0;
}
