// Peça para o usuário digitar um número inteiro e exiba a frequência Fibonacci até este
// número.
#include<iostream>
using namespace std;

int limite;
int numero_anterior = 0;
int numero_anteanterior = 1;
int numero_proximo = 0;

int main (){
    cout << "Até qual numero voce quer ver a sequencia de fibonacci." << endl;
    cin >> limite;

    for (int i = 0; numero_anterior + numero_anteanterior <= limite; i++){
        numero_proximo = numero_anterior + numero_anteanterior;
        numero_anteanterior = numero_anterior;
        numero_anterior = numero_proximo;
        
        cout << numero_proximo << endl; 
    }
    return 0;
}
