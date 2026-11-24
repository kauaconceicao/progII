// Implemente uma pilha de inteiros usando um array, sem std::stack.
// Operacoes: empilhar, desempilhar, consultar o topo e verificar se esta vazia.
// Controle a capacidade e trate pilha cheia ou vazia.
#include <iostream>
using namespace std;
const int capacidade = 5;
int pilha[capacidade];
int topo = -1; // -1 significa pilha vazia
int opcao;
int valor;
bool pilha_vazia()
{
    return topo == -1;
}
bool pilha_cheia()
{
    return topo == capacidade - 1;
}
bool empilhar(int numero)
{
    if (pilha_cheia())
    {
        return false;
    }
    topo++;
    pilha[topo] = numero;
    return true;
}
bool desempilhar(int &removido)
{
    if (pilha_vazia())
    {
        return false;
    }
    removido = pilha[topo];
    topo--;
    return true;
}
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Pilha Manual (capacidade " << capacidade << ") =====" << endl;
        cout << "1 - Empilhar" << endl;
        cout << "2 - Desempilhar" << endl;
        cout << "3 - Consultar topo" << endl;
        cout << "4 - Verificar se esta vazia" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        if (opcao == 1)
        {
            cout << "Digite o valor: ";
            cin >> valor;
            if (empilhar(valor))
            {
                cout << valor << " empilhado" << endl;
            }
            else
            {
                cout << "Pilha cheia! (stack overflow)" << endl;
            }
        }
        else if (opcao == 2)
        {
            int removido;
            if (desempilhar(removido))
            {
                cout << "Desempilhado: " << removido << endl;
            }
            else
            {
                cout << "Pilha vazia! (stack underflow)" << endl;
            }
        }
        else if (opcao == 3)
        {
            if (pilha_vazia())
            {
                cout << "Pilha vazia!" << endl;
            }
            else
            {
                cout << "Topo: " << pilha[topo] << endl;
            }
        }
        else if (opcao == 4)
        {
            if (pilha_vazia())
            {
                cout << "A pilha esta vazia" << endl;
            }
            else
            {
                cout << "A pilha NAO esta vazia, tem " << topo + 1 << " elemento(s)" << endl;
            }
        }
        else if (opcao == 0)
        {
            cout << "Programa encerrado" << endl;
            break;
        }
        else
        {
            cout << "Opcao invalida!" << endl;
        }
    }
    return 0;
}
