#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
#define ANO 2
#define TRIMESTRE 4
double despesas[ANO][TRIMESTRE];
int main()
{
    double total = 0;
    for (int i = 0; i < ANO; i++)
    {
        cout << "Digite as despesas do ano " << i+1 << ": " << endl;
        for (int j = 0; j < TRIMESTRE; j++)
        {
            cout << "Digite as despesas do trimestre " << j+1 << ": ";
            cin >> despesas[i][j];
            total += despesas[i][j];
        }
    }
    // tabela de despesas
    cout << fixed << setprecision(2);
    cout << "\nTabela de despesas:" << endl;
    // cabealho
    cout << setw(8) << "";
    for (int j = 0; j < TRIMESTRE; j++)
    {
        cout << setw(12) << "T" + to_string(j+1);
    }
    cout << endl;
    // linhas
    for (int i = 0; i < ANO; i++)
    {
        cout << left << setw(8) << "Ano " + to_string(i+1) << right;
        for (int j = 0; j < TRIMESTRE; j++)
        {
            cout << setw(12) << despesas[i][j];
        }
        cout << endl;
    }
    cout << "\nTotal geral das despesas: " << total;
    return 0;
}