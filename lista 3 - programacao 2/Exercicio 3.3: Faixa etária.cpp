#include <iostream>
using namespace std;

int idade;

int main()
{
    cout << "Digite sua idade: ";
    cin >> idade;

    if (idade < 0)
    {
        cout << "Isso é impossivel!" << endl;
    }
    else if (idade > 100)
    {
        cout << "A idade máxima permitida eh 100" << endl;
    }
    else if (idade <= 1)
    {
        cout << "Bebe" << endl;
    }
    else if (idade <= 10)
    {
        cout << "Crianca." << endl;
    }
    else if (idade <= 17)
    {
        cout << "Adolescente." << endl;
    }
    else if (idade <= 64)
    {
        cout << "Adulto." << endl;
    }
    else
    {
        cout << "Idoso." << endl;
    }

    return 0;
}