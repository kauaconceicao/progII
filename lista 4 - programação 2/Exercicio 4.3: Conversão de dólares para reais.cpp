#include  <iostream>
using namespace std;
float converter(float quantidade, float cambio)
{
    return quantidade*cambio;
}
int main()
{
    int qtd, cbio;
    cout<<"Digite a quantidade de dolares a serem convertidos: ";
    cin >> qtd;
    cout << "Cambio:";
    cin >> cbio;
    float conversao = converter(qtd,cbio);
    cout << conversao;
}
