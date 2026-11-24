// Faca um pequeno programa ou relatorio comparando lista, fila e pilha: descreva como inserir
// e remover elementos em cada uma, identifique quais seguem FIFO e LIFO e indique uma aplicacao
// pratica para cada estrutura.
#include <iostream>
#include <list>
#include <queue>
#include <stack>
using namespace std;
list<int> lista;
queue<int> fila;
stack<int> pilha;
int main()
{
    // inserindo 1, 2 e 3 nas tres estruturas
    for (int i = 1; i <= 3; i++)
    {
        lista.push_back(i);
        fila.push(i);
        pilha.push(i);
    }
    cout << "Inserindo 1, 2, 3 nessa ordem e removendo tudo:" << endl;
    cout << "Lista (removendo do inicio): ";
    while (!lista.empty())
    {
        cout << lista.front() << " ";
        lista.pop_front();
    }
    cout << endl;
    cout << "Fila  (FIFO): ";
    while (!fila.empty())
    {
        cout << fila.front() << " ";
        fila.pop();
    }
    cout << endl;
    cout << "Pilha (LIFO): ";
    while (!pilha.empty())
    {
        cout << pilha.top() << " ";
        pilha.pop();
    }
    cout << endl << endl;
    cout << "===== Relatorio comparativo =====" << endl << endl;
    cout << "LISTA" << endl;
    cout << "- Inserir: no inicio, no fim ou em qualquer posicao (push_front, push_back, insert)" << endl;
    cout << "- Remover: de qualquer posicao ou por valor (pop_front, pop_back, erase, remove)" << endl;
    cout << "- Ordem: nao segue FIFO nem LIFO, o acesso eh livre" << endl;
    cout << "- Aplicacao: lista de tarefas, playlist de musicas" << endl << endl;
    cout << "FILA" << endl;
    cout << "- Inserir: sempre no fim (push)" << endl;
    cout << "- Remover: sempre do inicio (pop)" << endl;
    cout << "- Ordem: FIFO, o primeiro a entrar eh o primeiro a sair" << endl;
    cout << "- Aplicacao: fila de impressao, fila de atendimento" << endl << endl;
    cout << "PILHA" << endl;
    cout << "- Inserir: sempre no topo (push)" << endl;
    cout << "- Remover: sempre do topo (pop)" << endl;
    cout << "- Ordem: LIFO, o ultimo a entrar eh o primeiro a sair" << endl;
    cout << "- Aplicacao: desfazer (ctrl+z) em editores, historico de navegacao" << endl;
    return 0;
}
