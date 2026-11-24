#include <iostream>
using namespace std;
class Produto
{
private:
    int codigo;
    string descricao;
    double preco;
public:
    Produto(int codigo, string descricao, double preco)
    {
        this->codigo = codigo;
        this->descricao = descricao;
        this->preco = preco;
    }
    // metodos para consultar os dados
    int getCodigo()
    {
        return codigo;
    }
    string getDescricao()
    {
        return descricao;
    }
    double getPreco()
    {
        return preco;
    }
    // altera o preco, so aceita valores maiores que zero
    void setPreco(double preco)
    {
        if (preco <= 0)
        {
            cout << "Preco invalido! Precisa ser maior que zero." << endl;
        }
        else
        {
            this->preco = preco;
        }
    }
};
int main()
{
    Produto produto1(101, "Teclado mecanico", 250.0);
    cout << "Codigo: " << produto1.getCodigo() << endl;
    cout << "Descricao: " << produto1.getDescricao() << endl;
    cout << "Preco: " << produto1.getPreco() << endl;
    produto1.setPreco(280.0);
    cout << "Preco atualizado: " << produto1.getPreco() << endl;
    produto1.setPreco(-10); // invalido, nao altera o preco
    // os atributos sao privados, entao a linha abaixo nao compila se descomentada:
    // produto1.preco = 50.0; // erro: 'preco' is private within this context
    // so da pra mexer no preco atraves do metodo setPreco()
    return 0;
}
