#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ArquivoTexto {
private:
    ofstream arquivo;

public:
    // Construtor: abre o arquivo para escrita
    ArquivoTexto(const string& caminho) {
        arquivo.open(caminho);
        if (!arquivo.is_open()) {
            cout << "Erro: nao foi possivel abrir o arquivo " << caminho << endl;
        } else {
            cout << "Arquivo " << caminho << " aberto." << endl;
        }
    }

    // Destrutor: fecha o arquivo quando o objeto deixa de existir
    ~ArquivoTexto() {
        if (arquivo.is_open()) {
            arquivo.close();
            cout << "Arquivo fechado pelo destrutor." << endl;
        }
    }

    void escrever(const string& texto) {
        if (arquivo.is_open()) {
            arquivo << texto << endl;
        }
    }
};

int main() {
    cout << "Antes do bloco" << endl;

    // Bloco de escopo: o objeto vive so aqui dentro
    {
        ArquivoTexto arq("saida.txt");
        arq.escrever("Ola, RAII!");
        arq.escrever("Segunda linha.");
        cout << "Fim do bloco..." << endl;
    } // <- aqui o destrutor roda sozinho

    cout << "Depois do bloco" << endl;

    // Teste de falha na abertura (pasta que nao existe)
    ArquivoTexto ruim("/pasta/que/nao/existe/arq.txt");

    // RAII (Resource Acquisition Is Initialization): o recurso (arquivo) e
    // adquirido no construtor e liberado no destrutor. Como o destrutor de
    // um objeto local e chamado automaticamente ao sair do escopo (mesmo
    // com return antecipado ou excecao), nao precisamos lembrar de chamar
    // close() manualmente, e o arquivo nunca fica aberto por esquecimento.

    return 0;
}
