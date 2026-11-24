// exercicio6.cpp
#include <iostream>
using namespace std;
int main()
{
    int N;
    cout << "Digite a quantidade N de elementos: ";
    cin >> N;
    if (N <= 0)
    {
        cout << "Quantidade inválida!" << endl;
        return 1;
    }
    // Alocação dinâmica do array
    int *vetor = new int[N];
    cout << "Digite os " << N << " valores inteiros:" << endl;
    for (int i = 0; i < N; i++)
    {
        cin >> vetor[i];
    }
    // Encontrar o maior valor
    int maior = vetor[0];
    for (int i = 1; i < N; i++)
    {
        if (vetor[i] > maior)
        {
            maior = vetor[i];
        }
    }
    cout << "O maior valor presente no vetor é: " << maior << endl;
    // Liberação apropriada para arrays
    delete[] vetor;
    vetor = nullptr;
    return 0;
}