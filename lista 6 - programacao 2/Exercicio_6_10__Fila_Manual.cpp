// Implemente uma fila de inteiros usando array ou lista encadeada, sem std::queue.
// Operacoes de insercao, remocao e verificacao de fila vazia.
// Garanta e explique a ordem FIFO.
#include <iostream>
using namespace std;
struct No
{
    int valor;
    No *proximo;
};
No *inicio = nullptr; // frente da fila (de onde sai)
No *fim = nullptr;    // final da fila (onde entra)
int opcao;
int valor;
bool fila_vazia()
{
    return inicio == nullptr;
}
void inserir(int numero)
{
    No *novo = new No;
    novo->valor = numero;
    novo->proximo = nullptr;
    if (fila_vazia())
    {
        inicio = novo;
    }
    else
    {
        fim->proximo = novo;
    }
    fim = novo;
}
bool remover(int &removido)
{
    if (fila_vazia())
    {
        return false;
    }
    No *temporario = inicio;
    removido = temporario->valor;
    inicio = inicio->proximo;
    if (inicio == nullptr)
    {
        fim = nullptr; // a fila ficou vazia
    }
    delete temporario;
    return true;
}
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Fila Manual (lista encadeada) =====" << endl;
        cout << "1 - Inserir" << endl;
        cout << "2 - Remover" << endl;
        cout << "3 - Verificar se esta vazia" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        if (opcao == 1)
        {
            cout << "Digite o valor: ";
            cin >> valor;
            inserir(valor);
            cout << valor << " inserido no fim da fila" << endl;
        }
        else if (opcao == 2)
        {
            int removido;
            if (remover(removido))
            {
                cout << "Removido: " << removido << endl;
            }
            else
            {
                cout << "Fila vazia!" << endl;
            }
        }
        else if (opcao == 3)
        {
            if (fila_vazia())
            {
                cout << "A fila esta vazia" << endl;
            }
            else
            {
                cout << "A fila NAO esta vazia" << endl;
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
    // libera o que sobrou na fila
    int lixo;
    while (remover(lixo))
    {
    }
    /* por que eh FIFO?
    a insercao sempre acontece no 'fim' e a remocao sempre acontece no 'inicio'.
    entao quem entrou primeiro fica mais perto do inicio e eh o primeiro a ser
    removido, e quem entrou por ultimo espera todo mundo da frente sair */
    return 0;
}
