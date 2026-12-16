#include <iostream>
#include <string>
using namespace std;

class Funcionario
{
public:
    string nome;

protected:
    double salario;

private:
    string documento;

public:
    Funcionario(string nome, double salario, string documento)
    {
        this->nome = nome;
        this->salario = salario;
        this->documento = documento;
    }

    string getDocumento() const
    {
        return documento;
    }
};

class Gerente : public Funcionario
{
public:
    Gerente(string nome, double salario, string documento)
        : Funcionario(nome, salario, documento) {}

    void apresentarDados() const
    {
        // nome e salario sao acessiveis na classe derivada; documento e privado.
        cout << "Nome: " << nome << endl;
        cout << "Salario: R$ " << salario << endl;
    }
};

int main()
{
    Gerente gerente("Marina", 6500.00, "123.456.789-00");
    gerente.apresentarDados();
    cout << "Documento (por metodo publico): " << gerente.getDocumento() << endl;

    // gerente.salario = 7000;   // erro: salario e protected.
    // gerente.documento = "..."; // erro: documento e private.
    gerente.nome = "Marina Silva"; // nome e public.
    cout << "Nome atualizado: " << gerente.nome << endl;

    cout << "\nCom heranca public: public continua public e protected continua protected "
         << "para a classe derivada; private nao pode ser acessado diretamente." << endl;
    cout << "Com heranca protected, membros public e protected herdados ficam protected; "
         << "com heranca private, ambos ficam private. Em nenhum caso a derivada acessa "
         << "diretamente membros private da base." << endl;
    return 0;
}
