#include "Aluno.hpp"

#include <iostream>

Aluno::Aluno(const std::string &nome, double nota) : nome(nome), nota(nota) {}

void Aluno::exibir() const
{
    std::cout << "Aluno: " << nome << std::endl;
    std::cout << "Nota: " << nota << std::endl;
}
