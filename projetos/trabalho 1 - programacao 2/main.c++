#include <iostream>
using namespace std;
#include <string>
// PROTOTIPOS DE FUNCOES
void cadastrarAluno(void);
void listarAlunos(void);
int buscarAluno(void);
void saborAluno(void);
void mensagem(string mensagem) // funcao usada pra retorno aos usuarios
{
    cout << "\n---------------------\n";
    cout << mensagem << endl;
    cout << "---------------------\n";
}
typedef enum // Definindo a situacao para um codigo limpo.
{
    APROVADO,
    EXAME,
    REPROVADO
} situacao;
situacao calcularSituacao(float media);
typedef struct
{ // requisito: struct
    int rga;
    int idade;
    string nome;
    float notas[4]; // VETOR COM TODAS AS NOTAS
    float media;
    situacao status;
} aluno;
// INICIANDO TURMAS
aluno *turma = new aluno[100]; // requisito: alocacao dinamica, array e ponteiro
int totalAlunos = 0;
// CALCULAR SITUACAO
situacao calcularSituacao(float media)
{
    if (media >= 7)
    {
        return APROVADO;
    }
    else if (media >= 5)
    {
        return EXAME;
    }
    else
    {
        return REPROVADO;
    }
}
// MENU
void mostrarMenu(void)
{
    int opcao;
    do
    { // requisito: lacos
        cout << "\n1. Cadastrar aluno\n";
        cout << "2. Listar alunos\n";
        cout << "3. Buscar aluno\n";
        cout << "4 - Editar um aluno existente."<< endl;
        cout << "0. Sair\n";
        cout << "\nLinha de comando: ";
        // isso pode ser importante
        // stoi
        if (!(cin >> opcao))
        { // resolvendo o problema de entrada inválida e loop infinito
            mensagem("Entrada invalida! Digite um numero.");
        }
        cin.clear(); // limpa o estado de erro
        switch (opcao)
        { // requisito: switch case
        case 1:
            cadastrarAluno();
            break;
        case 2:
            listarAlunos();
            break;
        case 3:
            buscarAluno();
            break;
        case 4:
            saborAluno();
        case 0:
            break;
        default:
            mensagem("Opcao invalida!");
        }
    } while (opcao != 0);
}
// CADASTRANDO ALUNOS
void cadastrarAluno(void)
{
    if (totalAlunos < 100)
    {
        cout << "RGA do aluno: ";
        cin >> turma[totalAlunos].rga;
        cin.ignore(); // remove o '\n' antes de ler o nome
        cout << "Nome do aluno: ";
        getline(cin, turma[totalAlunos].nome);
        cout << "Idade do aluno: ";
        cin >> turma[totalAlunos].idade;
        cin.ignore();
        for (int i = 0; i < 4; i++)
        {
            cout << "Nota " << i + 1 << ": ";
            cin >> turma[totalAlunos].notas[i];
        }
        turma[totalAlunos].media = (turma[totalAlunos].notas[0] + turma[totalAlunos].notas[1] + turma[totalAlunos].notas[2] + turma[totalAlunos].notas[3]) / 4;
        turma[totalAlunos].status = calcularSituacao(turma[totalAlunos].media);
        totalAlunos++;
        mensagem("Aluno cadastrado com sucesso!");
    }
    else
    {
        mensagem("Limite de alunos atingido!");
    }
}
// LISTANDO ALUNOS (IMPRIMIR)
void listarAlunos(void)
{
    mensagem("Listando alunos");
    if (totalAlunos == 0)
    {
        mensagem("Nenhum aluno cadastrado!");
        return;
    }
    for (int i = 0; i < totalAlunos; i++)
    { // requisito: lacos
        cout << "\nAluno " << i + 1 << ":\n";
        cout << "RGA: " << turma[i].rga << endl;
        cout << "Nome: " << turma[i].nome << endl;
        cout << "Idade: " << turma[i].idade << endl;
        cout << "Notas: ";
        for (int j = 0; j < 4; j++)
        { // requisito: lacos
            cout << turma[i].notas[j] << " ";
        }
        cout << "\nMedia: " << turma[i].media << endl;
        cout << "Situacao: ";
        switch (turma[i].status)
        {
        case APROVADO:
            cout << "Aprovado";
            break;
        case EXAME:
            cout << "Exame";
            break;
        case REPROVADO:
            cout << "Reprovado";
            break;
        }
        cout << "\n----------------------" << endl;
    }
}
// BUSCA DE ALUNOS
int buscarAluno(void)
{
    int aluno_encontrado;
    cout << "Digite o RGA do aluno: ";
    int busca;
    cin >> busca;
    for (int i = 0; i < totalAlunos; i++)
    { // requisito: lacos
        if (turma[i].rga == busca)
        { // requisito: if else
            aluno_encontrado = i;
            cout << "---------------------\n";
            cout << "\nAluno encontrado:\n";
            cout << "RGA: " << turma[i].rga << endl;
            cout << "Nome: " << turma[i].nome << endl;
            cout << "Idade: " << turma[i].idade << endl;
            cout << "Notas: ";
            for (int j = 0; j < 4; j++)
            {
                cout << turma[i].notas[j] << " ";
            }
            cout << "\nMedia: " << turma[i].media << endl;
            cout << "Situacao: ";
            switch (turma[i].status)
            { // requisito: switch case
            case APROVADO:
                cout << "Aprovado";
                break;
            case EXAME:
                cout << "Exame";
                break;
            case REPROVADO:
                cout << "Reprovado";
                break;
            }
            cout << "\n---------------------\n";
            return aluno_encontrado;
        }
    }
    mensagem("Aluno nao encontrado!");
    return -1;
}
void saborAluno(void)
{
    int edit;
    edit = buscarAluno(); // busca o aluno procurado, a funcao vai retornar o indice
    if (edit == -1)
    {
        return;
    }
    {
        mensagem("Editando aluno");
        cout << "Nome do aluno: ";
        cin >> turma[edit].nome;
        cout << "Idade do aluno: ";
        cin >> turma[edit].idade;
        cin.ignore();
        for (int i = 0; i < 4; i++)
        {
            cout << "Nota " << i + 1 << ": ";
            cin >> turma[edit].notas[i];
        }
        turma[edit].media = (turma[edit].notas[0] + turma[edit].notas[1] + turma[edit].notas[2] + turma[edit].notas[3]) / 4;
        turma[edit].status = calcularSituacao(turma[edit].media);
        mensagem("Aluno editado com sucesso!");
    }
}
// ----------------- MAIN ---------------------
int main(void)
{ // dados da turma aqui
    mostrarMenu();
    delete[] turma; // finalizando o requisito de alocação dinamica
    return 0;
}
