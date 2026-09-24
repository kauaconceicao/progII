#include <iostream>
using namespace std;

int calculaQuadrado(int numero){
    return numero*numero;
}
double calculaQuadrado_double(double numero){
    return numero*numero;
}

int main (){
    int numero;
    double numero_double;
    cout << "Digite um numero inteiro: ";
    cin >> numero;
    cout << "Digite um numero decimal: ";
    cin >> numero_double;
    cout << "O quadrado do numero inteiro e: " << calculaQuadrado(numero) << endl;
    cout << "O quadrado do numero decimal e: " << calculaQuadrado_double(numero_double) << endl;
    // o que seria funcao so bre carregada? e o objetivo do exercicio é
   


    return 0;
}
