// Armazene nomes em uma fila de atendimento. Adicionar pessoas, chamar a proxima
// e informar quantas aguardam. Impeca a remocao quando a fila estiver vazia
// e mantenha a ordem de chegada.
#include <iostream>
#include <queue>
#include <string>
using namespace std;
queue<string> atendimento;
int opcao;
string nome;
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Fila de Atendimento =====" << endl;
        cout << "1 - Adicionar pessoa" << endl;
        cout << "2 - Chamar proxima pessoa" << endl;
        cout << "3 - Quantas pessoas aguardam" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        cin.ignore();
        if (opcao == 1)
        {
            cout << "Nome da pessoa: ";
            getline(cin, nome);
            atendimento.push(nome);
            cout << nome << " entrou na fila" << endl;
        }
        else if (opcao == 2)
        {
            if (atendimento.empty())
            {
                cout << "Ninguem na fila para chamar!" << endl;
            }
            else
            {
                cout << "Chamando: " << atendimento.front() << endl;
                atendimento.pop();
            }
        }
        else if (opcao == 3)
        {
            cout << "Pessoas aguardando: " << atendimento.size() << endl;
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
