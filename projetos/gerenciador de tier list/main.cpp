#include <iostream>
#include <string>
using namespace std;
// Cores ANSI
const string RESET    = "\033[0m";
const string VERMELHO = "\033[31m";
const string VERDE    = "\033[32m";
const string AZUL     = "\033[34m";
const string AMARELO  = "\033[33m";
const string BRANCO   = "\033[37m";
void sep()
{
    cout << "─────────────────────────────-----------------------------------------------------─" << endl;
}
void printBox(const string& texto)
{
    string box[7] = {
        "▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓",
        "▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▓▓",
        "▓▓▒▒░░░░░░░░░░░▒▒▓▓",
        "▓▓▒▒░░ " + texto + " ░░▒▒▓▓",
        "▓▓▒▒░░░░░░░░░░░▒▒▓▓",
        "▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▓▓",
        "▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓"
    };
    for (const string& linha : box)
    {
        cout << linha << endl;
    }
}
int main()
{
    sep();
    printBox("Oscar");
    sep();
    printBox("Ótimo");
    sep();
    printBox(" Mid ");
    sep();
    printBox(" Meh ");
    sep();
    printBox("Bosta");
    sep();
    return 0;
}
