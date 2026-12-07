#ifndef ITEM_H
#define ITEM_H

#include <string>

class Item {
private:
    std::string nome;
    std::string ano;

public:
    Item(const std::string& nome = "", const std::string& ano = "");

    std::string getNome() const;
    std::string getAno() const;
    std::string getTextoFormatado() const;

    bool setNome(const std::string& novoNome);
    void setAno(const std::string& novoAno);
};

#endif
