// exercicio7.cpp
#include <iostream>
using namespace std;
void inverterSinais(int *a, int *b)
{
    if (a != nullptr && b != nullptr)
    {
        *a = -(*a);
        *b = -(*b);
    }
}
int main()
{
    int x = 15;
    int y = -42;
    cout << "Antes da execução:" << endl;
    cout << "x = " << x << " | y = " << y << endl;
    // Invocação passando os endereços
    inverterSinais(&x, &y);
    cout << "\nDepois da execução de inverterSinais:" << endl;
    cout << "x = " << x << " | y = " << y << endl;
    return 0;
}