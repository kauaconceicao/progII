#include "TierList.h"
#include "Tier.h"
#include "Item.h"
#include "Interface.h"
#include <fstream>
#include <sstream>

TierList::TierList(const std::string& titulo) : titulo(titulo) {}

std::string TierList::getTitulo() const {
    return titulo;
}

const std::vector<Tier>& TierList::getTiers() const {
    return tiers;
}

int TierList::getQuantidadeTiers() const {
    return static_cast<int>(tiers.size());
}

int TierList::getTotalItens() const {
    int total = 0;
    for (const Tier& t : tiers) {
        total += t.getQuantidadeItens();
    }
    return total;
}

void TierList::carregarPadrao() {
    tiers.clear();

    // 5 tiers iniciais (nome, indiceCor)
    tiers.push_back(Tier("S", 0)); // Vermelho
    tiers.push_back(Tier("A", 1)); // Amarelo
    tiers.push_back(Tier("B", 2)); // Verde
    tiers.push_back(Tier("C", 3)); // Ciano
    tiers.push_back(Tier("D", 4)); // Azul

    // =========================================================================
    // 20 FILMES CLASSICOS INICIAIS (pode trocar pelos seus aqui!)
    // =========================================================================

    // Tier S (indice 0)
    tiers[0].adicionarItem(Item("O Poderoso Chefao", "1972"));
    tiers[0].adicionarItem(Item("2001: Uma Odisseia no Espaco", "1968"));
    tiers[0].adicionarItem(Item("Cidadao Kane", "1941"));
    tiers[0].adicionarItem(Item("12 Homens e uma Sentenca", "1957"));

    // Tier A (indice 1)
    tiers[1].adicionarItem(Item("Casablanca", "1942"));
    tiers[1].adicionarItem(Item("Psicose", "1960"));
    tiers[1].adicionarItem(Item("Os Sete Samurais", "1954"));
    tiers[1].adicionarItem(Item("Um Corpo que Cai", "1958"));
    tiers[1].adicionarItem(Item("Tempos Modernos", "1936"));

    // Tier B (indice 2)
    tiers[2].adicionarItem(Item("Metropolis", "1927"));
    tiers[2].adicionarItem(Item("Cantando na Chuva", "1952"));
    tiers[2].adicionarItem(Item("Janela Indiscreta", "1954"));
    tiers[2].adicionarItem(Item("Taxi Driver", "1976"));

    // Tier C (indice 3)
    tiers[3].adicionarItem(Item("Laranja Mecanica", "1971"));
    tiers[3].adicionarItem(Item("O Magico de Oz", "1939"));
    tiers[3].adicionarItem(Item("E o Vento Levou", "1939"));
    tiers[3].adicionarItem(Item("Ben-Hur", "1959"));

    // Tier D (indice 4)
    tiers[4].adicionarItem(Item("Nosferatu", "1922"));
    tiers[4].adicionarItem(Item("King Kong", "1933"));
    tiers[4].adicionarItem(Item("O Gabinete do Dr. Caligari", "1920"));
}

bool TierList::adicionarItem(int indiceTier, const Item& item) {
    if (indiceTier < 0 || indiceTier >= static_cast<int>(tiers.size())) {
        return false;
    }
    
    if (item.getNome().empty()) {
        return false;
    }
    tiers[indiceTier].adicionarItem(item);
    return true;
}

bool TierList::removerItem(int indiceTier, int indiceItem) {
    if (indiceTier < 0 || indiceTier >= static_cast<int>(tiers.size())) {
        return false;
    }
    return tiers[indiceTier].removerItem(indiceItem);
}

bool TierList::moverItem(int tierOrigem, int indiceItem, int tierDestino) {
    if (tierOrigem < 0 || tierOrigem >= static_cast<int>(tiers.size())) {
        return false;
    }
    if (tierDestino < 0 || tierDestino >= static_cast<int>(tiers.size())) {
        return false;
    }
    if (tierOrigem == tierDestino) {
        return true;
    }
    const auto& itensOrigem = tiers[tierOrigem].getItens();
    if (indiceItem < 0 || indiceItem >= static_cast<int>(itensOrigem.size())) {
        return false;
    }

    Item copia = itensOrigem[indiceItem];
    tiers[tierOrigem].removerItem(indiceItem);
    tiers[tierDestino].adicionarItem(copia);
    return true;
}

bool TierList::editarItem(int indiceTier, int indiceItem, const std::string& novoNome, const std::string& novoAno) {
    if (indiceTier < 0 || indiceTier >= static_cast<int>(tiers.size())) {
        return false;
    }
    return tiers[indiceTier].editarItem(indiceItem, novoNome, novoAno);
}

bool TierList::editarTier(int indiceTier, const std::string& novoNome, int novaCor) {
    if (indiceTier < 0 || indiceTier >= static_cast<int>(tiers.size())) {
        return false;
    }
    if (!tiers[indiceTier].setNome(novoNome)) {
        return false;
    }
    tiers[indiceTier].setIndiceCor(novaCor);
    return true;
}

bool TierList::reordenarItem(int indiceTier, int indiceItem, int direcao) {
    if (indiceTier < 0 || indiceTier >= static_cast<int>(tiers.size())) {
        return false;
    }
    return tiers[indiceTier].reordenarItem(indiceItem, direcao);
}

bool TierList::salvarCSV(const std::string& caminho) const {
    std::ofstream arquivo(caminho);
    if (!arquivo.is_open()) {
        return false;
    }

    // Formato simples separado por ponto e virgula:
    // TIER;nome;indiceCor
    // ITEM;nome;ano
    for (const Tier& t : tiers) {
        arquivo << "TIER;" << t.getNome() << ";" << t.getIndiceCor() << "\n";
        for (const Item& item : t.getItens()) {
            arquivo << "ITEM;" << item.getNome() << ";" << item.getAno() << "\n";
        }
    }
    return true;
}

bool TierList::carregarCSV(const std::string& caminho) {
    std::ifstream arquivo(caminho);
    if (!arquivo.is_open()) {
        return false;
    }

    std::vector<Tier> novosTiers;
    std::string linha;

    while (std::getline(arquivo, linha)) {
        if (linha.empty()) {
            continue;
        }
        std::stringstream ss(linha);
        std::string tipo;
        std::getline(ss, tipo, ';');

        if (tipo == "TIER") {
            std::string nome, corStr;
            std::getline(ss, nome, ';');
            std::getline(ss, corStr, ';');
            int cor = 0;
            try {
                cor = std::stoi(corStr);
            } catch (...) {
                cor = 0;
            }
            novosTiers.push_back(Tier(nome, cor));
        } else if (tipo == "ITEM" && !novosTiers.empty()) {
            std::string nome, ano;
            std::getline(ss, nome, ';');
            std::getline(ss, ano, ';');
            if (!nome.empty()) {
                novosTiers.back().adicionarItem(Item(nome, ano));
            }
        }
    }

    if (novosTiers.empty()) {
        return false;
    }

    tiers = novosTiers;
    return true;
}
