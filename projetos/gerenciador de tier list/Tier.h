#ifndef TIER_H
#define TIER_H

#include <string>
#include <vector>
#include "Item.h"

class Tier {
private:
    std::string nome;
    int indiceCor; // 0: Vermelho, 1: Amarelo, 2: Verde, 3: Ciano, 4: Azul, 5: Magenta
    std::vector<Item> itens;

public:
    Tier(const std::string& nome, int indiceCor);

    std::string getNome() const;
    int getIndiceCor() const;
    const std::vector<Item>& getItens() const;
    int getQuantidadeItens() const;

    bool setNome(const std::string& novoNome);
    bool setIndiceCor(int novoIndice);

    int adicionarItem(const Item& item);
    bool removerItem(int indice);
    bool editarItem(int indice, const std::string& novoNome, const std::string& novoAno);
    bool reordenarItem(int indice, int direcao); // direcao: -1 (esquerda) ou +1 (direita)
};

#endif
