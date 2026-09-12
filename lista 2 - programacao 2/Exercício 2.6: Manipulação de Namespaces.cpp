#include <iostream>
using namespace std;

namespace Geometria::Retangulo{
    double calcularArea(double b, double h){
        return b * h;
    }
}
namespace Geometria::Circulo{
    const double PI = 3.14159;
    double calcularArea(double r){
        return PI * r * r;
    }
}

int main (){
    // tipo totalmente qualificado 
    double area_retangulo_qualificado = Geometria::Retangulo::calcularArea(4,2);
    double area_circulo_qualificado = Geometria::Circulo::calcularArea(5);
    /*Totalmente qualificado significa que é necessario escrever o caminho completo até a funcao*/
    cout << "Area do retangulo: " << area_retangulo_qualificado << endl;
    cout << "Area do circulo: " << area_circulo_qualificado << endl;
    
    // usando using especifica
    // eh sabor energico, basicamente vira uma funcao nativa
    using Geometria::Retangulo::calcularArea;
    double area_retangulo = calcularArea(4,5);
    cout << "Area do retangulo usando using: " << area_retangulo << endl;
    
    using Geometria::Circulo::calcularArea;
    double area_circulo = calcularArea(5);
    cout << "Area do circulo usando using: " << area_circulo << endl;
    // agora eu nao preciso mais
    
    // agora o using namespace/// basicamente puxa todas as funcoes -_-
    {
        using namespace Geometria::Retangulo;
        double area_retangulo_namespace = calcularArea(4,2);
        cout << "Area do retangulo usando namespace: " << area_retangulo_namespace << endl;
    }
    {
        using namespace Geometria::Circulo;
        double area_circulo_namespace = calcularArea(5);
        cout << "Area do circulo usando namespace: " << area_circulo_namespace << endl;
    }
    return 0;
}
