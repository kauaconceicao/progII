// Utilize std::list<string> para criar um gerenciador de tarefas.
// Inserir no inicio e no final, remover por texto, listar e mostrar a quantidade com size().
#include <iostream>
#include <list>
#include <string>
using namespace std;
list<string> tarefas;
int opcao;
string texto;
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Gerenciador de Tarefas =====" << endl;
        cout << "1 - Inserir tarefa no inicio" << endl;
        cout << "2 - Inserir tarefa no final" << endl;
        cout << "3 - Remover tarefa por texto" << endl;
        cout << "4 - Listar tarefas" << endl;
        cout << "5 - Mostrar quantidade" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        cin.ignore(); // tira o enter que sobrou no buffer, senao o getline pega vazio
        if (opcao == 1)
        {
            cout << "Digite a tarefa: ";
            getline(cin, texto);
            tarefas.push_front(texto);
        }
        else if (opcao == 2)
        {
            cout << "Digite a tarefa: ";
            getline(cin, texto);
            tarefas.push_back(texto);
        }
        else if (opcao == 3)
        {
            cout << "Digite o texto da tarefa a remover: ";
            getline(cin, texto);
            int tamanho_antes = tarefas.size();
            tarefas.remove(texto);
            int tamanho_depois = tarefas.size();
            if (tamanho_antes == tamanho_depois)
            {
                cout << "Tarefa nao encontrada" << endl;
            }
            else
            {
                cout << "Tarefa removida!" << endl;
            }
        }
        else if (opcao == 4)
        {
            if (tarefas.empty())
            {
                cout << "Nenhuma tarefa na lista" << endl;
            }
            else
            {
                int posicao = 1;
                for (string tarefa : tarefas)
                {
                    cout << posicao << ". " << tarefa << endl;
                    posicao++;
                }
            }
        }
        else if (opcao == 5)
        {
            cout << "Quantidade de tarefas: " << tarefas.size() << endl;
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
