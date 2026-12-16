#include <iostream>
using namespace std;

// Classe que guarda uma matriz de inteiros alocada no heap
class MatrizDinamica {
private:
    int linhas;
    int colunas;
    int** dados;

public:
    // Construtor parametrizado: aloca a matriz (tudo zerado)
    MatrizDinamica(int l, int c) : linhas(l), colunas(c) {
        dados = new int*[linhas];
        for (int i = 0; i < linhas; i++) {
            dados[i] = new int[colunas]();
        }
    }

    // Construtor de copia: copia PROFUNDA (aloca memoria nova e copia os valores)
    MatrizDinamica(const MatrizDinamica& outra) : linhas(outra.linhas), colunas(outra.colunas) {
        dados = new int*[linhas];
        for (int i = 0; i < linhas; i++) {
            dados[i] = new int[colunas];
            for (int j = 0; j < colunas; j++) {
                dados[i][j] = outra.dados[i][j];
            }
        }
    }

    // Destrutor: libera cada linha e depois o vetor de ponteiros
    ~MatrizDinamica() {
        for (int i = 0; i < linhas; i++) {
            delete[] dados[i];
        }
        delete[] dados;
    }

    void setValor(int i, int j, int valor) { dados[i][j] = valor; }
    int getValor(int i, int j) const { return dados[i][j]; }

    void imprimir() const {
        for (int i = 0; i < linhas; i++) {
            for (int j = 0; j < colunas; j++) {
                cout << dados[i][j] << "\t";
            }
            cout << endl;
        }
    }
};

int main() {
    MatrizDinamica original(3, 3);

    // Preenche a original com 1..9
    int cont = 1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            original.setValor(i, j, cont++);
        }
    }

    // Copia (chama o construtor de copia)
    MatrizDinamica copia(original);

    // Altera valores so da copia
    copia.setValor(0, 0, 100);
    copia.setValor(2, 2, 900);

    cout << "Original:" << endl;
    original.imprimir();
    cout << "\nCopia (alterada):" << endl;
    copia.imprimir();

    // Explicacao: como a copia e profunda, cada objeto tem sua propria
    // area no heap. Alterar a copia nao muda a original, e cada destrutor
    // libera apenas a memoria que e sua (sem double free).

    return 0;
}
