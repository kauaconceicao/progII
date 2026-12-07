#ifndef INTERFACE_H
#define INTERFACE_H

#include <string>
#include <vector>
#include "ftxui/dom/elements.hpp"
#include "TierList.h"
#include "GeradorPDF.h"

class Interface {
private:
    enum Etapa {
        MENU_PRINCIPAL = 0,
        ESCOLHER_TIER  = 1,
        ESCOLHER_ITEM  = 2,
        FORM_ITEM      = 3,
        FORM_TIER      = 4,
        ESCOLHER_DEST  = 5
    };

    enum Acao {
        NENHUMA = 0,
        ADICIONAR_ITEM,
        REMOVER_ITEM,
        MOVER_ITEM,
        EDITAR_ITEM,
        EDITAR_TIER,
        REORDENAR_ITEM
    };

    TierList tierList;
    GeradorPDF geradorPdf;

    int etapa = MENU_PRINCIPAL;
    Acao acaoAtual = NENHUMA;
    std::string mensagemStatus = "Bem-vindo! Use as setas e Enter para navegar.";

    // Opcoes dos menus dinamicos
    std::vector<std::string> opcoesMenuPrincipal;
    std::vector<std::string> nomesTiers;
    std::vector<std::string> nomesItens;
    std::vector<std::string> nomesCores;

    // Indices selecionados
    int opcaoPrincipalSel = 0;
    int tierSel = 0;
    int itemSel = 0;
    int tierDestinoSel = 0;
    int corSel = 0;

    // Campos de texto para adicionar/editar
    std::string inputNome;
    std::string inputAno;

    ftxui::Color corFtxui(int indiceCor) const;
    std::string juntarItens(const Tier& tier) const;
    ftxui::Element renderizarLinhaTier(const Tier& tier) const;

    void atualizarListaTiers();
    void atualizarListaItens(int indiceTier);
    void voltarAoMenu(const std::string& msg = "");

public:
    Interface();
    void executar();
};

#endif
