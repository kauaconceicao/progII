#include "Item.h"

Item::Item(const std::string& nome, const std::string& ano)
    : nome(nome), ano(ano) {}

std::string Item::getNome() const {
    return nome;
}

std::string Item::getAno() const {
    return ano;
}

std::string Item::getTextoFormatado() const {
    if (ano.empty()) {
        return nome;
    }
    return nome + " (" + ano + ")";
}

bool Item::setNome(const std::string& novoNome) {
    if (novoNome.empty()) {
        return false;
    }
    nome = novoNome;
    return true;
}

void Item::setAno(const std::string& novoAno) {
    ano = novoAno;
}
