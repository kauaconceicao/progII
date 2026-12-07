#include "Interface.h"
#include "ftxui/component/component.hpp"
#include "ftxui/component/screen_interactive.hpp"
#include <algorithm>

using namespace ftxui;

Interface::Interface() : tierList("Filmes Classicos") {
    // se existir o csv da ultima rodada carerga, senao um padrao
    if (!tierList.carregarCSV("tierlist.csv")) {
        tierList.carregarPadrao();
    }

    opcoesMenuPrincipal = {
        "Adicionar filme",
        "Remover filme",
        "Mover filme de tier",
        "Editar filme",
        "Editar tier (nome/cor)",
        "Reordenar filme no tier",
        "Gerar PDF",
        "Salvar CSV",
        "Sair"
    };

    nomesCores = { "Vermelho", "Amarelo", "Verde", "Ciano", "Azul", "Magenta" }; // usada pra editar a cor do tier
    atualizarListaTiers();
}
int soma = 0;
Color Interface::corFtxui(int indiceCor) const { //  simplismente numera as cores, pega da biblioteca e retorna um indice, correspodente ao nomes cores
    const Color cores[6] = {
        Color::Red, Color::Yellow, Color::Green,
        Color::Cyan, Color::Blue, Color::Magenta
    };
    if (indiceCor < 0 || indiceCor > 5) {
        return Color::Red;
    }
    return cores[indiceCor];
}

std::string Interface::juntarItens(const Tier& tier) const { // com pipe / sem pipe
    std::string resultado;
    const auto& itens = tier.getItens();
    for (size_t i = 0; i < itens.size(); ++i) {
        soma += 1;
        if (i > 0) {
            resultado += " | ";
        }
        resultado += itens[i].getTextoFormatado();
    }
    if (resultado.empty()) {
        return "(vazio)";
    }
    return resultado;
}

Element Interface::renderizarLinhaTier(const Tier& tier) const {
    // rotulo do tier
    Element rotulo = text(tier.getNome())
        | bold | center
        | size(WIDTH, EQUAL, 10)
        | size(HEIGHT, GREATER_THAN, 3)
        | bgcolor(corFtxui(tier.getIndiceCor()))
        | color(Color::Black);

    Element conteudo = paragraph(" " + juntarItens(tier)) | vcenter | flex; 
    /*Antes tinha um problema em grandes quantidades de itens no tier eram cortadas, o paragraph da o /n automatico p nao cortar*/

    return hbox({ rotulo, separator(), conteudo }); // hbox é a linha de cada tier
}

void Interface::atualizarListaTiers() {
    nomesTiers.clear();
    for (const Tier& t : tierList.getTiers()) {
        nomesTiers.push_back(t.getNome());
    }
    if (tierSel >= static_cast<int>(nomesTiers.size())) {
        tierSel = std::max(0, static_cast<int>(nomesTiers.size()) - 1);
    }
}

void Interface::atualizarListaItens(int indiceTier) {
    nomesItens.clear();
    if (indiceTier < 0 || indiceTier >= tierList.getQuantidadeTiers()) {
        return;
    }
    for (const Item& item : tierList.getTiers()[indiceTier].getItens()) {
        nomesItens.push_back(item.getTextoFormatado());
    }
    if (itemSel >= static_cast<int>(nomesItens.size())) {
        itemSel = std::max(0, static_cast<int>(nomesItens.size()) - 1);
    }
}

void Interface::voltarAoMenu(const std::string& msg) {
    etapa = MENU_PRINCIPAL;
    acaoAtual = NENHUMA;
    if (!msg.empty()) {
        mensagemStatus = msg;
    }
}

void Interface::executar() {
    auto tela = ScreenInteractive::Fullscreen();

    // Evita quebra de linha dentro dos campos de texto
    InputOption optLinhaUnica;
    optLinhaUnica.multiline = false;

    // 0) Menu principal
    auto menuPrincipal = Menu(&opcoesMenuPrincipal, &opcaoPrincipalSel);

    // 1) Escolher Tier
    auto menuTiers = Menu(&nomesTiers, &tierSel, MenuOption::Horizontal());

    // 2) Escolher Item do Tier
    auto menuItens = Menu(&nomesItens, &itemSel);

    // 3) Formulario simples de Item (Adicionar / Editar)
    auto campoNomeItem = Input(&inputNome, "Digite o nome do filme...", optLinhaUnica);
    auto campoAnoItem  = Input(&inputAno,  "Ano (opcional, ex: 1972)...", optLinhaUnica);
    auto btnSalvarItem = Button("Confirmar", [&] {
        if (inputNome.empty()) {
            mensagemStatus = "Erro: o nome do filme nao pode ficar vazio!";
            return;
        }
        if (acaoAtual == ADICIONAR_ITEM) {
            tierList.adicionarItem(tierSel, Item(inputNome, inputAno));
            voltarAoMenu("Filme \"" + inputNome + "\" adicionado!");
        } else if (acaoAtual == EDITAR_ITEM) {
            tierList.editarItem(tierSel, itemSel, inputNome, inputAno);
            voltarAoMenu("Filme atualizado para \"" + inputNome + "\"!");
        }
    });
    auto btnCancelarItem = Button("Cancelar", [&] {
        voltarAoMenu("Operacao cancelada.");
    });
    auto formItem = Container::Vertical({
        campoNomeItem,
        campoAnoItem,
        Container::Horizontal({ btnSalvarItem, btnCancelarItem })
    });

    // 4) Formulario simples de Tier (nome e cor)
    auto campoNomeTier = Input(&inputNome, "Nome do tier (ex: S)", optLinhaUnica);
    auto menuCores     = Menu(&nomesCores, &corSel, MenuOption::Horizontal());
    auto btnSalvarTier = Button("Confirmar", [&] {
        if (inputNome.empty()) {
            mensagemStatus = "Erro: o nome do tier nao pode ficar vazio!";
            return;
        }
        tierList.editarTier(tierSel, inputNome, corSel);
        atualizarListaTiers();
        voltarAoMenu("Tier atualizado com sucesso!");
    });
    auto btnCancelarTier = Button("Cancelar", [&] {
        voltarAoMenu("Edicao de tier cancelada.");
    });
    auto formTier = Container::Vertical({
        campoNomeTier,
        menuCores,
        Container::Horizontal({ btnSalvarTier, btnCancelarTier })
    });

    // 5) Escolher Tier de destino (ao mover um filme)
    auto menuDestino = Menu(&nomesTiers, &tierDestinoSel, MenuOption::Horizontal());

    // Um unico Container::Tab controla o painel inferior
    auto abas = Container::Tab({
        menuPrincipal,
        menuTiers,
        menuItens,
        formItem,
        formTier,
        menuDestino
    }, &etapa);

    auto comEventos = CatchEvent(abas, [&](Event evento) {
        if (evento == Event::Escape && etapa != MENU_PRINCIPAL) {
            voltarAoMenu("Voltando ao menu principal.");
            return true;
        }

        if (evento == Event::Character('q') && etapa == MENU_PRINCIPAL) {
            tela.Exit();
            return true;
        }

        // Reordenar item com setas esquerda/direita
        if (etapa == ESCOLHER_ITEM && acaoAtual == REORDENAR_ITEM) {
            if (evento == Event::ArrowLeft) {
                if (tierList.reordenarItem(tierSel, itemSel, -1)) {
                    itemSel--;
                    atualizarListaItens(tierSel);
                    mensagemStatus = "Filme movido para a esquerda.";
                }
                return true;
            }
            if (evento == Event::ArrowRight) {
                if (tierList.reordenarItem(tierSel, itemSel, +1)) {
                    itemSel++;
                    atualizarListaItens(tierSel);
                    mensagemStatus = "Filme movido para a direita.";
                }
                return true;
            }
        }

        if (evento == Event::Return) {
            if (etapa == MENU_PRINCIPAL) {
                switch (opcaoPrincipalSel) {
                    case 0: acaoAtual = ADICIONAR_ITEM; etapa = ESCOLHER_TIER; return true;
                    case 1: acaoAtual = REMOVER_ITEM;   etapa = ESCOLHER_TIER; return true;
                    case 2: acaoAtual = MOVER_ITEM;     etapa = ESCOLHER_TIER; return true;
                    case 3: acaoAtual = EDITAR_ITEM;    etapa = ESCOLHER_TIER; return true;
                    case 4: acaoAtual = EDITAR_TIER;    etapa = ESCOLHER_TIER; return true;
                    case 5: acaoAtual = REORDENAR_ITEM; etapa = ESCOLHER_TIER; return true;
                    case 6:
                        mensagemStatus = geradorPdf.gerar(tierList, "tierlist_filmes");
                        return true;
                    case 7:
                        if (tierList.salvarCSV("tierlist.csv")) {
                            mensagemStatus = "Tierlist salva em tierlist.csv!";
                        } else {
                            mensagemStatus = "Erro ao salvar tierlist.csv.";
                        }
                        return true;
                    case 8:
                        tela.Exit();
                        return true;
                }
            }
            else if (etapa == ESCOLHER_TIER) {
                const Tier& t = tierList.getTiers()[tierSel];

                if (acaoAtual == ADICIONAR_ITEM) {
                    inputNome = "";
                    inputAno = "";
                    etapa = FORM_ITEM;
                    return true;
                }
                if (acaoAtual == EDITAR_TIER) {
                    inputNome = t.getNome();
                    corSel    = t.getIndiceCor();
                    etapa = FORM_TIER;
                    return true;
                }
                if (t.getQuantidadeItens() == 0) {
                    voltarAoMenu("Este tier esta vazio! Escolha outro.");
                    return true;
                }
                itemSel = 0;
                atualizarListaItens(tierSel);
                etapa = ESCOLHER_ITEM;
                return true;
            }
            else if (etapa == ESCOLHER_ITEM) {
                if (acaoAtual == REMOVER_ITEM) {
                    std::string nomeRemovido = tierList.getTiers()[tierSel].getItens()[itemSel].getNome();
                    tierList.removerItem(tierSel, itemSel);
                    voltarAoMenu("Filme \"" + nomeRemovido + "\" removido!");
                    return true;
                }
                if (acaoAtual == MOVER_ITEM) {
                    tierDestinoSel = tierSel;
                    etapa = ESCOLHER_DEST;
                    return true;
                }
                if (acaoAtual == EDITAR_ITEM) {
                    const Item& item = tierList.getTiers()[tierSel].getItens()[itemSel];
                    inputNome = item.getNome();
                    inputAno  = item.getAno();
                    etapa = FORM_ITEM;
                    return true;
                }
                if (acaoAtual == REORDENAR_ITEM) {
                    voltarAoMenu("Reordenacao concluida.");
                    return true;
                }
            }
            else if (etapa == ESCOLHER_DEST) {
                tierList.moverItem(tierSel, itemSel, tierDestinoSel);
                voltarAoMenu("Filme movido com sucesso!");
                return true;
            }
        }

        return false;
    });

    auto renderizador = Renderer(comEventos, [&] {
        // 1) Tabela da TierList (sempre visivel no topo)
        Elements linhas;
        const auto& tiers = tierList.getTiers();
        for (size_t i = 0; i < tiers.size(); ++i) {
            if (i > 0) {
                linhas.push_back(separator());
            }
            linhas.push_back(renderizarLinhaTier(tiers[i]));
        }

        // 2) Painel inferior unico
        Element painel;
        if (etapa == MENU_PRINCIPAL) {
            painel = vbox({
                text("Menu de Opcoes:") | bold,
                menuPrincipal->Render()
            });
        } else if (etapa == ESCOLHER_TIER) {
            painel = vbox({
                text("Selecione o Tier:") | bold,
                menuTiers->Render()
            });
        } else if (etapa == ESCOLHER_ITEM) {
            std::string instrucao = "Selecione o filme:";
            if (acaoAtual == REORDENAR_ITEM) {
                instrucao = "Selecione o filme e use Seta Esquerda/Direita para mover (Enter para concluir):";
            }
            painel = vbox({
                text(instrucao) | bold,
                menuItens->Render() | vscroll_indicator | frame | size(HEIGHT, LESS_THAN, 8)
            });
        } else if (etapa == FORM_ITEM) {
            std::string tituloForm = (acaoAtual == ADICIONAR_ITEM) ? "Adicionar Filme" : "Editar Filme";
            painel = vbox({
                text(tituloForm) | bold,
                hbox({ text("Nome: "), campoNomeItem->Render() }),
                hbox({ text("Ano:  "), campoAnoItem->Render() }),
                hbox({ btnSalvarItem->Render(), text("  "), btnCancelarItem->Render() })
            });
        } else if (etapa == FORM_TIER) {
            painel = vbox({
                text("Editar Tier:") | bold,
                hbox({ text("Nome: "), campoNomeTier->Render() }),
                hbox({ text("Cor:  "), menuCores->Render() }),
                hbox({ btnSalvarTier->Render(), text("  "), btnCancelarTier->Render() })
            });
        } else if (etapa == ESCOLHER_DEST) {
            painel = vbox({
                text("Mover o filme para qual Tier?") | bold,
                menuDestino->Render()
            });
        }

        return vbox({
            text("TIERLIST DE FILMES CLASSICOS") | bold | center,
            vbox(linhas) | border,
            painel | border,
            text("Status: " + mensagemStatus) | color(Color::Yellow),
            text("Setas: navegar | Enter: confirmar | Esc: voltar | q: sair (no menu)") | dim
        });
    });

    tela.Loop(renderizador);
}
