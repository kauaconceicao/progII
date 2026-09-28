// Comentários a respeito do projeto

// Eu sei que isso deveria ficar em um readme, porém pra agilizar o processo de entrega, estou deixando aqui mesmo.

// O projeto escolhido foi um SGE

// Curiosamente já estava trabalhando em um projeto de SGE em C para a matéria de estrutura de dados, decidi aproveitar o que já tinha feito

// O projeto foi feito em C, mas como a matéria é de programação 2, decidi reescrever linha a linha do código para C++

// É um projeto simples porem cumpre todos os requisitos do trabalho

#include <iostream>
using namespace std;
#include <string>

typedef enum
{
    APROVADO,
    EXAME,
    REPROVADO
} situacao;

// -------------------- PRA COMPILAR -------------------- 
void cadastrarAluno(void);
void listarAlunos(void);
void buscarAluno(void);
situacao calcularSituacao(float media);


void mensagem(string mensagem)
{
    cout << "\n---------------------\n";
    cout << mensagem << endl;
    cout << "---------------------\n";
}
// ----------------------- TYPEDEF -----------------------
typedef struct
{ // requisito: struct
    int rga;
    int idade;
    string nome;
    float notas[4];
    float media;
    situacao status;
} aluno;

// ----------------------- PARAMETROS QUE PRECISAM ESTAR AQUI -----------------------
aluno *turma = new aluno[100]; // requisito: alocacao dinamica, array e ponteiro
int totalAlunos = 0;

// iniciando uma turma com no máximo 100 alunos

// calculando a situacao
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
// -------------------- MOSTRANDO MENU ---------------------
void mostrarMenu(void)
{
    int opcao;
    do
    { // requisito: lacos
        cout << "\n1. Cadastrar aluno\n";
        cout << "2. Listar alunos\n";
        cout << "3. Buscar aluno\n";
        cout << "0. Sair\n";
        cout << "\nLinha de comando: ";

        if (!(cin >> opcao))
        { // resolvendo o problema de entrada inválida e loop infinito
            mensagem("Entrada invalida! Digite um numero.");
            cin.clear(); // limpa o estado de erro
        }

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
        case 0:
            break;
        default:
            mensagem("Opcao invalida!");
        }

    } while (opcao != 0);
}

// --------------------CADASTRANDO ALYNOS ---------------------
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

// -------------------- LISTANDO ALUNOS ---------------------
void listarAlunos(void)
{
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
        cout << endl;
    }
}

// -------------------- BUSCANDO ALUNOS ---------------------
void buscarAluno(void)
{
    cout << "Digite o RGA do aluno: ";
    int busca;
    cin >> busca;
    for (int i = 0; i < totalAlunos; i++)
    { // requisito: lacos
        if (turma[i].rga == busca)
        { // requisito: if else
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
            cout << endl;
            return;
        }
    }
    mensagem("Aluno nao encontrado!");
}

// ----------------- MAIN ---------------------
int main(void)
{   // dados da turma aqui
    mostrarMenu();
    delete[] turma; // finalizando o requisito
    return 0;
}