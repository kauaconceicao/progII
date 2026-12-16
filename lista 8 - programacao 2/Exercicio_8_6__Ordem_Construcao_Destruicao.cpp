#include <iostream>
#include <string>
using namespace std;

class Registro {
private:
    string nome;

public:
    Registro(string n) : nome(n) {
        cout << "Construindo " << nome << endl;
    }
    ~Registro() {
        cout << "Destruindo " << nome << endl;
    }
};

int main() {
    Registro r1("R1 (main)");

    {
        Registro r2("R2 (bloco)");
        cout << "Dentro do bloco" << endl;
    } // r2 e destruido aqui

    Registro r3("R3 (main)");
    cout << "Fim do main" << endl;

    // Saida esperada:
    // Construindo R1 (main)
    // Construindo R2 (bloco)
    // Dentro do bloco
    // Destruindo R2 (bloco)
    // Construindo R3 (main)
    // Fim do main
    // Destruindo R3 (main)
    // Destruindo R1 (main)
    //
    // Explicacao: objetos locais vivem na pilha e o tempo de vida deles
    // vai ate o fim do escopo onde foram declarados. Ao sair do escopo, o
    // destrutor e chamado automaticamente. Em um mesmo escopo, a destruicao
    // acontece na ordem INVERSA da construcao (R3 antes de R1), como uma
    // pilha (o ultimo a entrar e o primeiro a sair).

    return 0;
}
