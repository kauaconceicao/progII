#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Digite a quantidade de elementos: ";
    cin >> n;
    double* valores = new double[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Digite o valor " << i + 1 << ": ";
        cin >> valores[i];
    }
    double soma = 0;
    for (int i = 0; i < n; i++)
    {
        soma += valores[i];
    }
    double media = soma / n;
    cout << "A média dos valores é: " << media << endl;
    delete[] valores;
    return 0;
}