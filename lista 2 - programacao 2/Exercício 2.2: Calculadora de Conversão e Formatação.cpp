#include <iostream>
using namespace std;
// criando as variaveis
double celcius;

int main (){
    // RECEBENDO
    cout << "Digite a temperatura em Celcius: ";
    cin >> celcius;

    // convertendo 
    double fahrenheit = (celcius * 9/5) + 32;
    double kelvin = celcius + 273.15;

    //retornando
    cout << "Temperatura em Fahrenheit: " << fahrenheit << endl;
    cout << "Temperatura em Kelvin: " << kelvin << endl;
    return 0;
}