// Crie um programa que demonstre o uso de std::unique_ptr, std::shared_ptr e std::weak_ptr.
// Mostre a posse exclusiva, a contagem de referencias com use_count() e como lock()
// permite verificar se o objeto observado ainda existe.
#include <iostream>
#include <memory>
using namespace std;
int main()
{
    // ---------- unique_ptr: posse exclusiva ----------
    cout << "=== unique_ptr ===" << endl;
    unique_ptr<int> unico = make_unique<int>(10);
    cout << "unico aponta para: " << *unico << endl;
    // unique_ptr<int> copia = unico;   // erro de compilacao, nao pode copiar (posse exclusiva)
    unique_ptr<int> novo_dono = move(unico); // so da pra transferir a posse
    if (unico == nullptr)
    {
        cout << "unico agora esta vazio, a posse foi transferida" << endl;
    }
    cout << "novo_dono aponta para: " << *novo_dono << endl;
    // ---------- shared_ptr: posse compartilhada ----------
    cout << endl << "=== shared_ptr ===" << endl;
    shared_ptr<int> compartilhado = make_shared<int>(20);
    cout << "use_count inicial: " << compartilhado.use_count() << endl;
    shared_ptr<int> outro = compartilhado;
    cout << "use_count apos copiar para 'outro': " << compartilhado.use_count() << endl;
    {
        shared_ptr<int> temporario = compartilhado;
        cout << "use_count dentro do bloco: " << compartilhado.use_count() << endl;
    }
    cout << "use_count depois do bloco: " << compartilhado.use_count() << endl;
    // ---------- weak_ptr: observador (nao conta como dono) ----------
    cout << endl << "=== weak_ptr ===" << endl;
    weak_ptr<int> observador = compartilhado;
    cout << "use_count com weak_ptr (ele nao conta): " << compartilhado.use_count() << endl;
    // lock() devolve um shared_ptr se o objeto ainda existe, ou nullptr se ja foi destruido
    if (shared_ptr<int> temp = observador.lock())
    {
        cout << "objeto ainda existe, valor: " << *temp << endl;
    }
    compartilhado.reset();
    outro.reset(); // agora nao sobrou nenhum dono, o objeto foi destruido
    if (shared_ptr<int> temp = observador.lock())
    {
        cout << "objeto ainda existe, valor: " << *temp << endl;
    }
    else
    {
        cout << "lock() retornou nullptr, o objeto ja foi destruido" << endl;
    }
    return 0;
}
