#ifndef TIERLIST_H
#define TIERLIST_H

#include <string>
#include <vector>
#include "Tier.h"

class TierList {
private:
    std::string titulo;
    std::vector<Tier> tiers;

public:
    TierList(const std::string& titulo = "Filmes Classicos");

    std::string getTitulo() const;
    const std::vector<Tier>& getTiers() const;
    int getQuantidadeTiers() const;
    int getTotalItens() const;

    // carrega os 5 tiers e 20 filmes classicos iniciais
    void carregarPadrao();

    bool adicionarItem(int indiceTier, const Item& item);
    bool removerItem(int indiceTier, int indiceItem);
    bool moverItem(int tierOrigem, int indiceItem, int tierDestino);
    bool editarItem(int indiceTier, int indiceItem, const std::string& novoNome, const std::string& novoAno);
    bool editarTier(int indiceTier, const std::string& novoNome, int novaCor);
    bool reordenarItem(int indiceTier, int indiceItem, int direcao);

    // persistencia em CSV
    bool salvarCSV(const std::string& caminho) const;
    bool carregarCSV(const std::string& caminho);
};

#endif
