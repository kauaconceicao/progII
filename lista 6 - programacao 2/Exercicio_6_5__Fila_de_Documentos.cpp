// Implemente um sistema de impressao usando std::queue<string>.
// Adicionar documentos, processar o proximo, consultar o proximo sem remover
// e verificar se a fila esta vazia. Demonstre a regra FIFO.
#include <iostream>
#include <queue>
#include <string>
using namespace std;
queue<string> documentos;
int opcao;
string nome_documento;
int main()
{
    while (true)
    {
        cout << endl;
        cout << "===== Fila de Impressao =====" << endl;
        cout << "1 - Adicionar documento" << endl;
        cout << "2 - Processar proximo documento" << endl;
        cout << "3 - Consultar proximo (sem remover)" << endl;
        cout << "4 - Verificar se a fila esta vazia" << endl;
        cout << "5 - Demonstrar FIFO" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        cin.ignore();
        if (opcao == 1)
        {
            cout << "Nome do documento: ";
            getline(cin, nome_documento);
            documentos.push(nome_documento);
            cout << "Documento adicionado na fila" << endl;
        }
        else if (opcao == 2)
        {
            if (documentos.empty())
            {
                cout << "Nao tem documentos para imprimir" << endl;
            }
            else
            {
                cout << "Imprimindo: " << documentos.front() << endl;
                documentos.pop();
            }
        }
        else if (opcao == 3)
        {
            if (documentos.empty())
            {
                cout << "A fila esta vazia" << endl;
            }
            else
            {
                cout << "Proximo da fila: " << documentos.front() << endl;
            }
        }
        else if (opcao == 4)
        {
            if (documentos.empty())
            {
                cout << "A fila esta vazia" << endl;
            }
            else
            {
                cout << "A fila NAO esta vazia, tem " << documentos.size() << " documento(s)" << endl;
            }
        }
        else if (opcao == 5)
        {
            // fila separada so pra demonstrar, nao mexe na fila principal
            queue<string> fila_demo;
            fila_demo.push("Documento A");
            fila_demo.push("Documento B");
            fila_demo.push("Documento C");
            cout << "Ordem de entrada: Documento A, Documento B, Documento C" << endl;
            cout << "Ordem de saida:   ";
            while (!fila_demo.empty())
            {
                cout << fila_demo.front() << ", ";
                fila_demo.pop();
            }
            cout << endl << "O primeiro que entrou foi o primeiro que saiu (FIFO)" << endl;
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
