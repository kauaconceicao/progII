#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Digite a quantidade de elementos: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Quantidade invalida para remocao." << endl;
        return 1;
    }

    double* valores = new double[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Digite o valor " << i + 1 << ": ";
        cin >> valores[i];
    }
    int posicao;
    cout << "Qual a posicao do elemento a remover (1 a " << n << ")? ";
    cin >> posicao;
    if (posicao < 1 || posicao > n)
    {
        cout << "Posicao invalida." << endl;
        delete[] valores;
        return 1;
    }
    double* novoArray = new double[n - 1];
    for (int i = 0, j = 0; i < n; i++)
    {
        if (i != posicao - 1)
        {
            novoArray[j] = valores[i];
            j++;
        }
    }
    delete[] valores;
    valores = novoArray;
    n--;
    cout << "Array apos a remocao:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Valor " << i + 1 << ": " << valores[i] << endl;
    }
    delete[] valores;
    return 0;
}
