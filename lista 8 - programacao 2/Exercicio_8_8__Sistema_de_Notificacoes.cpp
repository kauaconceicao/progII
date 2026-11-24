#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Notificacao
{
public:
    virtual void enviar() const = 0;
    virtual ~Notificacao() {}
};

class Email : public Notificacao
{
private:
    string destinatario;
public:
    Email(string destinatario) : destinatario(destinatario) {}
    void enviar() const override
    {
        cout << "Enviando email para " << destinatario << "." << endl;
    }
};

class SMS : public Notificacao
{
private:
    string telefone;
public:
    SMS(string telefone) : telefone(telefone) {}
    void enviar() const override
    {
        cout << "Enviando SMS para " << telefone << "." << endl;
    }
};

class NotificacaoPush : public Notificacao
{
private:
    string dispositivo;
public:
    NotificacaoPush(string dispositivo) : dispositivo(dispositivo) {}
    void enviar() const override
    {
        cout << "Enviando notificacao push para " << dispositivo << "." << endl;
    }
};

int main()
{
    vector<Notificacao *> notificacoes;
    notificacoes.push_back(new Email("ana@email.com"));
    notificacoes.push_back(new SMS("+55 11 99999-0000"));
    notificacoes.push_back(new NotificacaoPush("celular da Ana"));

    for (Notificacao *notificacao : notificacoes)
        notificacao->enviar();

    for (Notificacao *notificacao : notificacoes)
        delete notificacao;

    cout << "\nA classe abstrata define o contrato comum. O polimorfismo executa cada "
         << "implementacao sem condicional pelo tipo. Para incluir outro canal, basta criar "
         << "uma nova classe derivada, mantendo o codigo que percorre a colecao: principio "
         << "Aberto/Fechado." << endl;
    return 0;
}
