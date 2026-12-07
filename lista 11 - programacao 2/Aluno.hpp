#ifndef ALUNO_HPP
#define ALUNO_HPP

#include <string>

class Aluno
{
private:
    std::string nome;
    double nota;

public:
    Aluno(const std::string &nome, double nota);
    void exibir() const;
};

#endif
