// Defina um no com um valor inteiro e um ponteiro para o proximo no. Construa uma lista
// simplesmente encadeada com pelo menos cinco elementos, percorra-a para exibir os valores
// e libere toda a memoria alocada.
#include <iostream>
using namespace std;
struct No
{
    int valor;
    No *proximo;
};
No *inicio = nullptr;
No *fim = nullptr;
int main()
{
    // construindo a lista com 5 elementos (10, 20, 30, 40, 50)
    for (int i = 1; i <= 5; i++)
    {
        No *novo = new No;
        novo->valor = i * 10;
        novo->proximo = nullptr;
        if (inicio == nullptr)
        {
            inicio = novo;
        }
        else
        {
            fim->proximo = novo;
        }
        fim = novo;
    }
    // percorrendo e exibindo
    cout << "Lista: ";
    No *atual = inicio;
    while (atual != nullptr)
    {
        cout << atual->valor << " -> ";
        atual = atual->proximo;
    }
    cout << "nullptr" << endl;
    // liberando a memoria (guarda o proximo antes de dar delete, senao perde o resto da lista)
    atual = inicio;
    while (atual != nullptr)
    {
        No *proximo = atual->proximo;
        delete atual;
        atual = proximo;
    }
    inicio = nullptr;
    fim = nullptr;
    cout << "Memoria liberada!" << endl;
    return 0;
}
