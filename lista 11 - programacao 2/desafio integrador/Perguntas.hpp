#ifndef PERGUNTAS_HPP
#define PERGUNTAS_HPP

#include <exception>
#include <string>
#include <vector>

namespace Jogo
{
    struct Pergunta
    {
        std::string enunciado;
        std::vector<std::string> alternativas;
        int respostaCorreta;
    };

    class EntradaInvalida : public std::exception
    {
    public:
        const char *what() const noexcept override;
    };

    int executar();
}

#endif
