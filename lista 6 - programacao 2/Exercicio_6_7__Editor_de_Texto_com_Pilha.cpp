// Simule um editor usando std::stack<string>. Cada palavra digitada deve ser empilhada.
// Permita desfazer a ultima palavra com pop() e consultar a palavra no topo com top().
// Demonstre a regra LIFO.
#include <iostream>
#include <stack>
#include <string>
using namespace std;
stack<string> editor;
int opcao;
string palavra;
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Editor de Texto =====" << endl;
        cout << "1 - Digitar palavra" << endl;
        cout << "2 - Desfazer ultima palavra" << endl;
        cout << "3 - Consultar palavra do topo" << endl;
        cout << "4 - Demonstrar LIFO" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        if (opcao == 1)
        {
            cout << "Digite a palavra: ";
            cin >> palavra;
            editor.push(palavra);
        }
        else if (opcao == 2)
        {
            if (editor.empty())
            {
                cout << "Nao tem nada para desfazer!" << endl;
            }
            else
            {
                cout << "Desfeito: " << editor.top() << endl;
                editor.pop();
            }
        }
        else if (opcao == 3)
        {
            if (editor.empty())
            {
                cout << "O editor esta vazio" << endl;
            }
            else
            {
                cout << "Palavra no topo: " << editor.top() << endl;
            }
        }
        else if (opcao == 4)
        {
            if (editor.empty())
            {
                cout << "O editor esta vazio" << endl;
            }
            else
            {
                // copia a pilha pra nao perder o que ja foi digitado
                stack<string> copia = editor;
                cout << "Ordem de saida (do ultimo digitado pro primeiro): ";
                while (!copia.empty())
                {
                    cout << copia.top() << " ";
                    copia.pop();
                }
                cout << endl << "A ultima palavra que entrou eh a primeira que sai (LIFO)" << endl;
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
