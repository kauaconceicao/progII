#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
    struct Aluno
    {
        string nome;
        int idade;
        float nota[3];
    };
    
int main(){
    float soma;
    Aluno sabrositos;

    for (int i = 0; i < 3; i++)
    {   
    cout << "Digite o nome do aluno: ";
    cin >> sabrositos.nome;
    cout << "Digite a idade do aluno: ";
    cin >> sabrositos.idade;
    cout << "Digite a nota: "<<i+1<<endl;
    cin >> sabrositos.nota[i];
    soma = sabrositos.nota[i];
    }
    
    float media = soma/3;
    cout << "Resumo do aluno: ";
    cout << "Nome: "<<sabrositos.nome;
    cout << "Idade: "<<sabrositos.idade;
    cout << "Média: "<<setprecision(2)<< media;

    return 0;
}
