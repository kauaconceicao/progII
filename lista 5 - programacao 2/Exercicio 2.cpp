// exercicio2.cpp
#include <iostream>
using namespace std;
int main()
{
    double a[100];
    double soma = 0.0;
    int n;
    cout << "Quantos valores deseja digitar (máximo 100)? ";
    cin >> n;
    if (n < 1 || n > 100)
    {
        cout << "Quantidade inválida!" << endl;
        return 1;
    }
    // a. Leitura utilizando aritmética de ponteiros
    cout << "Digite os " << n << " valores:" << endl;
    for (int j = 0; j < n; j++)
    {
        cin >> *(a + j);
    }
    // b. Acúmulo utilizando ponteiro para o array
    double *aPtr = a;
    for (int j = 0; j < n; j++)
    {
        soma += *(aPtr + j);
    }
    // c. Saída: soma total e média aritmética
    double media = soma / n;
    cout << "\nSoma total: " << soma << endl;
    cout << "Média aritmética: " << media << endl;
    return 0;
}