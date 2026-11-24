// Crie uma lista de inteiros e permita inserir valores, remover o primeiro, remover o ultimo,
// remover todas as ocorrencias de um valor informado e exibir a lista atualizada.
// Trate a lista vazia antes de tentar remover elementos.
#include <iostream>
#include <list>
using namespace std;
list<int> numeros;
int opcao;
int valor;
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Lista de Inteiros =====" << endl;
        cout << "1 - Inserir valor" << endl;
        cout << "2 - Remover o primeiro" << endl;
        cout << "3 - Remover o ultimo" << endl;
        cout << "4 - Remover todas as ocorrencias de um valor" << endl;
        cout << "5 - Exibir lista" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        if (opcao == 1)
        {
            cout << "Digite o valor: ";
            cin >> valor;
            numeros.push_back(valor);
        }
        else if (opcao == 2)
        {
            if (numeros.empty())
            {
                cout << "A lista esta vazia, nao tem o que remover!" << endl;
            }
            else
            {
                cout << "Removido: " << numeros.front() << endl;
                numeros.pop_front();
            }
        }
        else if (opcao == 3)
        {
            if (numeros.empty())
            {
                cout << "A lista esta vazia, nao tem o que remover!" << endl;
            }
            else
            {
                cout << "Removido: " << numeros.back() << endl;
                numeros.pop_back();
            }
        }
        else if (opcao == 4)
        {
            if (numeros.empty())
            {
                cout << "A lista esta vazia, nao tem o que remover!" << endl;
            }
            else
            {
                cout << "Digite o valor a remover: ";
                cin >> valor;
                int tamanho_antes = numeros.size();
                numeros.remove(valor); // remove todas as ocorrencias
                int tamanho_depois = numeros.size();
                cout << "Ocorrencias removidas: " << tamanho_antes - tamanho_depois << endl;
            }
        }
        else if (opcao == 5)
        {
            if (numeros.empty())
            {
                cout << "A lista esta vazia" << endl;
            }
            else
            {
                cout << "Lista: ";
                for (int numero : numeros)
                {
                    cout << numero << " ";
                }
                cout << endl;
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
