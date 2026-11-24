#include <iostream>
using namespace std;
class Livro
{
private:
    string titulo;
    string autor;
    int numeroPaginas;
public:
    Livro(string titulo, string autor, int numeroPaginas)
    {
        this->titulo = titulo;
        this->autor = autor;
        this->numeroPaginas = numeroPaginas;
    }
    // getters
    string getTitulo()
    {
        return titulo;
    }
    string getAutor()
    {
        return autor;
    }
    int getNumeroPaginas()
    {
        return numeroPaginas;
    }
    // setters
    void setTitulo(string titulo)
    {
        this->titulo = titulo;
    }
    void setAutor(string autor)
    {
        this->autor = autor;
    }
    void setNumeroPaginas(int numeroPaginas)
    {
        this->numeroPaginas = numeroPaginas;
    }
};
int main()
{
    Livro livro1("Dom Casmurro", "Machado de Assis", 256);
    Livro livro2("O Hobbit", "J.R.R. Tolkien", 310);
    Livro livro3("1984", "George Orwell", 328);
    Livro livros[3] = {livro1, livro2, livro3};
    for (int i = 0; i < 3; i++)
    {
        cout << "Livro " << i + 1 << ":" << endl;
        cout << "Titulo: " << livros[i].getTitulo() << endl;
        cout << "Autor: " << livros[i].getAutor() << endl;
        cout << "Paginas: " << livros[i].getNumeroPaginas() << endl;
        cout << endl;
    }
    return 0;
}
