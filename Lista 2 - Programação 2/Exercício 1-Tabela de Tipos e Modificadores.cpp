#include <iostream>
using namespace std;

// criando as variaveis

char tipo_char = 'c';
int tipo_int = 10;
float tipo_float = 10.0;
double tipo_double = 1000000000.0;
bool tipo_bool = false;
short tipo_short = 505;
long tipo_long = 215851920;
unsigned int tipo_unsigned_int = 251;

// atribua os valores e os arquivos
int main() {
    cout << "char: "   << tipo_char << "  |  Tamanho: "<< sizeof(tipo_char) <<endl;
    cout << "int:"   << tipo_int    << "  |  Tamanho: "   << sizeof(tipo_int) <<endl;
    cout << "float:" << tipo_float  << "  |  Tamanho: " << sizeof(tipo_float) <<endl;
    cout << "double:" << tipo_double << "  |  Tamanho: " << sizeof(tipo_double) <<endl;
    cout << "bool: " << tipo_bool   << "  |  Tamanho: " << sizeof(tipo_bool) <<endl;
    cout << "short:" << tipo_short  << "  |  Tamanho: " << sizeof(tipo_short) <<endl;
    cout << "long:"  << tipo_long   << "  |  Tamanho: "  << sizeof(tipo_long) <<endl;
    cout << "unsigned int:" << tipo_unsigned_int << "  |  Tamanho: " << sizeof(tipo_unsigned_int) << endl;
    return 0;
}
