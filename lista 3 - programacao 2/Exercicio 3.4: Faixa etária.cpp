#include <iostream>
using namespace std;
double salario;
double new_salario;
int main()
{
    while (true)
    {
        cout << "Bem vindo, voce pode digitar 0 para sair!"<<endl;
        cout << "Digite o salário: ";
        cin >> salario;
        if (salario < 3000 && salario >0)
        {
            new_salario =   salario * 1.50;
        }
        else if (salario >= 3000 && salario <= 10000)
        {
            new_salario = salario * 1.20;
        }
        else if (salario == 0)
        {
            cout << "Programa encerrado";
            break;
        }
        else
        {
            new_salario = salario * 1.15;
        }
        cout << "Salario com reajuste: "<<new_salario<<endl;
    }
    return 0;
}