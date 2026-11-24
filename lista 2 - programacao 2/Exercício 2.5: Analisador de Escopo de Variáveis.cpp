#include <iostream>
using namespace std;
int contador = 100; // nossa variavel global
int main()
{
    int contador = 10;
    cout <<"Contador na main: "<<contador<< endl;
    if (true)
    {
        int contador = 1;
        cout <<"Contador no if: " << contador << endl;
    }
    cout <<"Contador na main pós if: " << contador << endl;
    cout <<"Contador na global usando '::': " << ::contador << endl;
    return 0;
}
