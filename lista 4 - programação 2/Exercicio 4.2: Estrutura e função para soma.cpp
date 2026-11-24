#include  <iostream>
using namespace std;
float soma(float a, float b)
{
    return a+b;
}
int main()
{
    int a, b;
    cout<<"Digite o numero que voce quer somar:";
    cin >> a;
    cout << "Outro:";
    cin >> b;
    float SOMA = soma(a,b);
    cout << SOMA;
}