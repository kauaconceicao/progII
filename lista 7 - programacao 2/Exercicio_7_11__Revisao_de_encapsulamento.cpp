#include <iostream>
using namespace std;
// versao ruim, com atributos publicos
// qualquer parte do codigo pode alterar o saldo sem controle, por exemplo
// colocando um valor negativo direto: contaRuim.saldo = -500;
class ContaRuim
{
public:
    double saldo;
};
// versao boa, com encapsulamento
class ContaBoa
{
private:
    double saldo;
public:
    ContaBoa()
    {
        saldo = 0;
    }
    double getSaldo()
    {
        return saldo;
    }
    // so permite alterar o saldo de um jeito controlado
    void depositar(double valor)
    {
        if (valor <= 0)
        {
            cout << "Deposito invalido! Precisa ser maior que zero." << endl;
        }
        else
        {
            saldo = saldo + valor;
        }
    }
};
int main()
{
    ContaRuim contaRuim;
    contaRuim.saldo = -500; // ninguem impede isso, o estado fica inconsistente
    cout << "Saldo da conta ruim: " << contaRuim.saldo << endl;
    ContaBoa contaBoa;
    contaBoa.depositar(-500); // aqui o metodo barra o valor invalido
    cout << "Saldo da conta boa: " << contaBoa.getSaldo() << endl;
    // encapsular ajuda porque o saldo so muda atraves do metodo depositar(),
    // entao da pra garantir que ele nunca fica negativo sem querer.
    // se o atributo fosse publico, qualquer parte do programa poderia
    // quebrar essa regra sem a classe perceber.
    return 0;
}
