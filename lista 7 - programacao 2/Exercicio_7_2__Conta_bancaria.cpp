#include <iostream>
using namespace std;
class ContaBancaria
{
private:
    int numeroConta;
    double saldo;
public:
    // construtor, saldo comeca em zero
    ContaBancaria(int numeroConta)
    {
        this->numeroConta = numeroConta;
        saldo = 0;
    }
    double getSaldo()
    {
        return saldo;
    }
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
    void sacar(double valor)
    {
        if (valor > saldo)
        {
            cout << "Saque invalido! Nao ha saldo suficiente." << endl;
        }
        else
        {
            saldo = saldo - valor;
        }
    }
};
int main()
{
    ContaBancaria conta(12345);
    cout << "Saldo inicial: " << conta.getSaldo() << endl;
    conta.depositar(500);
    cout << "Saldo apos deposito: " << conta.getSaldo() << endl;
    conta.depositar(-100); // deposito invalido
    conta.sacar(200);
    cout << "Saldo apos saque: " << conta.getSaldo() << endl;
    conta.sacar(1000); // saque invalido, acima do saldo
    cout << "Saldo final: " << conta.getSaldo() << endl;
    return 0;
}
