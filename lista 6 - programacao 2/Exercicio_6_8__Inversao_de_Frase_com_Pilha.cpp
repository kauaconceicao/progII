// Leia uma frase, armazene suas palavras em uma pilha e retire-as para exibi-las
// em ordem inversa. Explique por que a ultima palavra inserida eh a primeira a sair.
#include <iostream>
#include <sstream>
#include <stack>
#include <string>
using namespace std;
stack<string> pilha_palavras;
string frase;
string palavra;
int main()
{
    cout << "Digite uma frase: ";
    getline(cin, frase);
    // separa a frase em palavras e empilha uma por uma
    stringstream separador(frase);
    while (separador >> palavra)
    {
        pilha_palavras.push(palavra);
    }
    cout << "Frase invertida: ";
    while (!pilha_palavras.empty())
    {
        cout << pilha_palavras.top() << " ";
        pilha_palavras.pop();
    }
    cout << endl;
    /* por que a ultima palavra eh a primeira a sair?
    a pilha segue a regra LIFO (last in, first out): so da pra mexer no topo.
    a ultima palavra empilhada fica em cima de todas as outras, entao ela eh a unica
    acessivel pelo top()/pop(). depois que ela sai, a penultima vira o topo, e assim
    por diante, o que faz a frase sair na ordem inversa */
    return 0;
}
