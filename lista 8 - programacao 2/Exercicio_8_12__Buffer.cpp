#include <iostream>
#include <utility>
using namespace std;

class Buffer {
private:
    int* dados;
    int tamanho;

public:
    // Construtor parametrizado: aloca e zera
    Buffer(int t = 0) : dados(nullptr), tamanho(t) {
        if (tamanho > 0) {
            dados = new int[tamanho]();
        }
    }

    // Destrutor: libera o vetor
    ~Buffer() { delete[] dados; }

    // Construtor de copia: copia profunda
    Buffer(const Buffer& outro) : dados(nullptr), tamanho(outro.tamanho) {
        if (tamanho > 0) {
            dados = new int[tamanho];
            for (int i = 0; i < tamanho; i++) dados[i] = outro.dados[i];
        }
    }

    // Atribuicao por copia (regra dos 5)
    Buffer& operator=(const Buffer& outro) {
        if (this != &outro) {          // protege contra a = a
            delete[] dados;
            tamanho = outro.tamanho;
            dados = nullptr;
            if (tamanho > 0) {
                dados = new int[tamanho];
                for (int i = 0; i < tamanho; i++) dados[i] = outro.dados[i];
            }
        }
        return *this;
    }

    // Construtor de movimento: pega o ponteiro e deixa o outro vazio
    Buffer(Buffer&& outro) noexcept : dados(outro.dados), tamanho(outro.tamanho) {
        outro.dados = nullptr;
        outro.tamanho = 0;
    }

    // Atribuicao por movimento
    Buffer& operator=(Buffer&& outro) noexcept {
        if (this != &outro) {
            delete[] dados;            // libera o que eu tinha
            dados = outro.dados;
            tamanho = outro.tamanho;
            outro.dados = nullptr;
            outro.tamanho = 0;
        }
        return *this;
    }

    // Soma elemento a elemento. Tamanhos diferentes: retorna Buffer vazio
    // e avisa o erro (poderia lancar excecao tambem).
    Buffer operator+(const Buffer& outro) const {
        if (tamanho != outro.tamanho) {
            cout << "Erro: buffers de tamanhos diferentes (" << tamanho
                 << " e " << outro.tamanho << ")." << endl;
            return Buffer(0);
        }
        Buffer resultado(tamanho);
        for (int i = 0; i < tamanho; i++) {
            resultado.dados[i] = dados[i] + outro.dados[i];
        }
        return resultado;
    }

    void setValor(int i, int v) { if (i >= 0 && i < tamanho) dados[i] = v; }

    void imprimir() const {
        cout << "[";
        for (int i = 0; i < tamanho; i++) {
            cout << dados[i] << (i < tamanho - 1 ? ", " : "");
        }
        cout << "]" << endl;
    }
};

int main() {
    Buffer a(4), b(4), c(3);
    for (int i = 0; i < 4; i++) {
        a.setValor(i, i + 1);        // 1 2 3 4
        b.setValor(i, (i + 1) * 10); // 10 20 30 40
    }

    Buffer soma = a + b;             // soma valida (move/elisao do retorno)
    cout << "a + b = "; soma.imprimir();

    Buffer invalida = a + c;         // tamanhos diferentes
    cout << "a + c = "; invalida.imprimir();

    Buffer copia(a);                 // copia profunda
    copia.setValor(0, 999);
    cout << "a = ";     a.imprimir();
    cout << "copia = "; copia.imprimir();

    Buffer movido(move(b));          // movimento: b fica vazio
    cout << "movido = "; movido.imprimir();
    cout << "b (apos mover) = "; b.imprimir();

    // Como cada operacao contribui:
    // - Construtor parametrizado: aloca o vetor no heap com o tamanho pedido.
    // - Destrutor: libera a memoria automaticamente (sem vazamento).
    // - Construtor de copia / atribuicao por copia: copia profunda, cada
    //   objeto tem seu proprio vetor (evita double free e alteracao
    //   compartilhada). A atribuicao ainda libera o vetor antigo e checa
    //   auto-atribuicao.
    // - Movimento (construtor e atribuicao): transfere o ponteiro em vez de
    //   copiar todos os elementos (O(1) em vez de O(n)) e anula o original,
    //   que passa a ser seguro de destruir. Da eficiencia para temporarios.
    // - operator+: retorna um Buffer novo, sem alterar os operandos, e
    //   valida os tamanhos para nao acessar memoria fora do limite.

    return 0;
}
