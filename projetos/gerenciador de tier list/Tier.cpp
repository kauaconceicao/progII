#include "Tier.h"
#include <utility>

Tier::Tier(const std::string& nome, int indiceCor)
    : nome(nome), indiceCor(indiceCor) {
    if (this->indiceCor < 0 || this->indiceCor > 5) {
        this->indiceCor = 0;
    }
}

std::string Tier::getNome() const {
    return nome;
}

int Tier::getIndiceCor() const {
    return indiceCor;
}

const std::vector<Item>& Tier::getItens() const {
    return itens;
}

int Tier::getQuantidadeItens() const {
    return static_cast<int>(itens.size());
}

bool Tier::setNome(const std::string& novoNome) {
    if (novoNome.empty()) {
        return false;
    }
    nome = novoNome;
    return true;
}

bool Tier::setIndiceCor(int novoIndice) {
    if (novoIndice < 0 || novoIndice > 5) {
        return false;
    }
    indiceCor = novoIndice;
    return true;
}

int Tier::adicionarItem(const Item& item) {
    if (static_cast<int>(itens.size()) >= 6)
    {
        return -1;
    }
    itens.push_back(item);
    return 0;
}

bool Tier::removerItem(int indice) {
    if (indice < 0 || indice >= static_cast<int>(itens.size())) {
        return false;
    }
    itens.erase(itens.begin() + indice);
    return true;
}

bool Tier::editarItem(int indice, const std::string& novoNome, const std::string& novoAno) {
    if (indice < 0 || indice >= static_cast<int>(itens.size())) {
        return false;
    }
    if (!itens[indice].setNome(novoNome)) {
        return false;
    }
    itens[indice].setAno(novoAno);
    return true;
}

bool Tier::reordenarItem(int indice, int direcao) {
    int novoIndice = indice + direcao;
    if (indice < 0 || indice >= static_cast<int>(itens.size())) {
        return false;
    }
    if (novoIndice < 0 || novoIndice >= static_cast<int>(itens.size())) {
        return false;
    }
    std::swap(itens[indice], itens[novoIndice]);
    return true;
}
