#include <iostream>
using namespace std;

int main(){
    struct data
    {
        int dia; 
        int mes;
        int ano;
    };
    // estrutura para a data "atual"
    data hoje;
    
    cout << "Digite o dia: ";
    cin >> hoje.dia;
    cout << "Digite o mes: ";
    cin >> hoje.mes;
    cout << "Digite o ano: ";
    cin >> hoje.ano;

    cout << hoje.dia<<"/"<<hoje.mes<<"/"<<hoje.ano<<" é a data de hoje"<<endl;
    return 0;
}