#ifndef GERADORPDF_H
#define GERADORPDF_H

#include <string>
#include "TierList.h"

class GeradorPDF {
private:
    std::string escaparHtml(const std::string& texto) const;
    std::string corHex(int indiceCor) const;
    bool gerarHtml(const TierList& tierList, const std::string& caminhoHtml) const;
    bool converterHtmlParaPdf(const std::string& caminhoHtml, const std::string& caminhoPdf) const;

public:
    // Gera o HTML no estilo TierMaker e converte para PDF usando WeasyPrint no Linux.
    std::string gerar(const TierList& tierList, const std::string& nomeBase = "tierlist_filmes") const;
};

#endif
