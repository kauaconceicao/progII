#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Digite a quantidade de elementos: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Quantidade invalida." << endl;
        return 1;
    }

    double* valores = new double[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Digite o valor " << i + 1 << ": ";
        cin >> valores[i];
    }
    cout << "Array concluido, qual o valor a inserir? ";
    double valor; cin >> valor;
    double *novoArray = new double[n + 1];
    for (int i = 0; i < n; i++)
    {
        novoArray[i] = valores[i];
    }
    novoArray[n] = valor;
    delete[] valores;
    // exibindo
    for (int i = 0; i < n + 1; i++)
    {
        cout << "Valor " << i + 1 << ": " << novoArray[i] << endl;
    }
    delete[] novoArray;
    return 0;
}
