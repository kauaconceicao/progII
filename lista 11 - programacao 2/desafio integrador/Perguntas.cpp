#include "Perguntas.hpp"

#include <iostream>
#include <limits>
#include <stdexcept>

namespace
{
    int lerResposta(int quantidadeAlternativas)
    {
        int resposta;

        if (!(std::cin >> resposta))
        {
            throw Jogo::EntradaInvalida();
        }

        if (resposta < 1 || resposta > quantidadeAlternativas)
        {
            throw Jogo::EntradaInvalida();
        }

        return resposta - 1;
    }
}

const char *Jogo::EntradaInvalida::what() const noexcept
{
    return "Entrada invalida. Informe o numero de uma das alternativas.";
}

int Jogo::executar()
{
    const std::vector<Pergunta> perguntas = {
        {"Qual palavra-chave define um namespace?", {"class", "namespace", "include"}, 1},
        {"Qual bloco trata uma excecao?", {"catch", "throw", "try"}, 0},
        {"Qual recurso evita inclusoes duplicadas de um cabecalho?", {"include guard", "friend", "using"}, 0}};
    int pontos = 0;

    std::cout << "=== I want to play a game ===" << std::endl;
    std::cout << "Responda digitando o numero da alternativa." << std::endl;

    for (std::size_t i = 0; i < perguntas.size(); ++i)
    {
        std::cout << "\nPergunta " << i + 1 << ": " << perguntas[i].enunciado << std::endl;

        for (std::size_t j = 0; j < perguntas[i].alternativas.size(); ++j)
        {
            std::cout << j + 1 << ") " << perguntas[i].alternativas[j] << std::endl;
        }

        try
        {
            const int resposta = lerResposta(static_cast<int>(perguntas[i].alternativas.size()));

            if (resposta == perguntas[i].respostaCorreta)
            {
                std::cout << "Correto!" << std::endl;
                ++pontos;
            }
            else
            {
                std::cout << "Resposta incorreta." << std::endl;
            }
        }
        catch (const EntradaInvalida &erro)
        {
            std::cout << erro.what() << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    std::cout << "\nVoce acertou " << pontos << " de " << perguntas.size() << " perguntas." << std::endl;
    std::cout << "O jogo usa namespace para organizar o codigo, uma excecao personalizada "
              << "para entradas invalidas e um namespace anonimo para a funcao auxiliar." << std::endl;
    return pontos;
}
