#include <iostream>
#include <cstring>
#include <memory>
#include <utility>
using namespace std;

class StringSegura {
private:
    // unique_ptr cuida do delete[] sozinho. Por isso as operacoes de
    // movimento e o destrutor gerados pelo compilador ja sao corretos.
    unique_ptr<char[]> dados;
    size_t tamanho;

public:
    // Construtor: aloca e copia o texto
    StringSegura(const char* texto = "") : tamanho(strlen(texto)) {
        dados = make_unique<char[]>(tamanho + 1);
        strcpy(dados.get(), texto);
    }

    // Construtor de copia: copia profunda (permitido)
    StringSegura(const StringSegura& outra) : tamanho(outra.tamanho) {
        dados = make_unique<char[]>(tamanho + 1);
        strcpy(dados.get(), outra.dados.get());
    }

    // =default: mantenho o destrutor gerado pelo compilador
    ~StringSegura() = default;

    // =default: movimento gerado pelo compilador (move o unique_ptr).
    // Nota: o "tamanho" do objeto movido nao e zerado (so o ponteiro).
    StringSegura(StringSegura&&) noexcept = default;
    StringSegura& operator=(StringSegura&&) noexcept = default;

    // =delete: proibe a copia por atribuicao (a = b)
    StringSegura& operator=(const StringSegura&) = delete;

    void imprimir() const {
        cout << (dados ? dados.get() : "(vazia)") << endl;
    }
};

int main() {
    StringSegura a("Ola");
    StringSegura b(a);              // PERMITIDO: construtor de copia
    StringSegura c(move(a));        // PERMITIDO: construtor de movimento

    StringSegura d("temporaria");
    d = move(c);                    // PERMITIDO: atribuicao por movimento

    b.imprimir();
    d.imprimir();
    a.imprimir();                   // a foi movida, ficou vazia

    // StringSegura e("x");
    // e = b;                       // REJEITADO: atribuicao por copia esta deleted
    // (erro: use of deleted function 'operator=(const StringSegura&)')

    // Resumo:
    // =default -> pede ao compilador a versao gerada automaticamente
    //             (aqui so e seguro porque o recurso esta num unique_ptr).
    // =delete  -> faz o compilador rejeitar a operacao em tempo de compilacao.
    // Movimento -> transfere o recurso sem copiar (mais eficiente).

    return 0;
}
