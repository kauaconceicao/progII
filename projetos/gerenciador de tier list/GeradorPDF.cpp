#include "GeradorPDF.h"
#include <cstdlib>
#include <filesystem>
#include <fstream>

namespace fs = std::filesystem;

std::string GeradorPDF::escaparHtml(const std::string& texto) const {
    std::string resultado;
    for (char c : texto) {
        if (c == '&')      resultado += "&amp;";
        else if (c == '<') resultado += "&lt;";
        else if (c == '>') resultado += "&gt;";
        else if (c == '"') resultado += "&quot;";
        else               resultado += c;
    }
    return resultado;
}

std::string GeradorPDF::corHex(int indiceCor) const {
    // Paleta classica de Tier List (estilo TierMaker)
    const std::string paleta[6] = {
        "#FF7F7F", // 0: Vermelho (S)
        "#FFBF7F", // 1: Laranja/Amarelo (A)
        "#FFFF7F", // 2: Amarelo/Verde claro (B)
        "#7FFF7F", // 3: Verde/Ciano (C)
        "#7FBFFF", // 4: Azul (D)
        "#BF7FFF"  // 5: Roxo/Magenta
    };
    if (indiceCor < 0 || indiceCor > 5) {
        return paleta[0];
    }
    return paleta[indiceCor];
}

bool GeradorPDF::gerarHtml(const TierList& tierList, const std::string& caminhoHtml) const {
    std::ofstream html(caminhoHtml);
    if (!html.is_open()) {
        return false;
    }

    // html pro easy print
    html << R"(<!DOCTYPE html>
<html lang="pt-BR">
<head>
<meta charset="UTF-8">
<title>Tier List - )" << escaparHtml(tierList.getTitulo()) << R"(</title>
<style>
  @page {
    size: A4 landscape;
    margin: 12mm;
    background-color: #121212;
  }
  * {
    box-sizing: border-box;
  }
  body {
    background-color: #121212;
    color: #FFFFFF;
    font-family: Arial, Helvetica, sans-serif;
    margin: 0;
  }
  .topo {
    text-align: center;
    padding-bottom: 12px;
    margin-bottom: 16px;
    border-bottom: 3px solid #D4AF37;
  }
  .topo h1 {
    margin: 0;
    font-family: Georgia, serif;
    font-size: 26px;
    letter-spacing: 2px;
    color: #F5E6C8;
    text-transform: uppercase;
  }
  .topo p {
    margin: 5px 0 0 0;
    font-size: 12px;
    color: #AAAAAA;
  }
  table.tierlist {
    width: 100%;
    border-collapse: collapse;
    border: 2px solid #000000;
    background-color: #1A1A1A;
  }
  table.tierlist tr {
    border-bottom: 2px solid #000000;
    break-inside: avoid;
  }
  td.tier-label {
    width: 95px;
    height: 78px;
    text-align: center;
    vertical-align: middle;
    font-size: 26px;
    font-weight: bold;
    color: #111111;
    border-right: 2px solid #000000;
    padding: 8px;
  }
  td.tier-content {
    padding: 8px 10px;
    vertical-align: middle;
    background-color: #1E1E1E;
  }
  .item {
    display: inline-block;
    background-color: #2B2B2B;
    border: 1px solid #3D3D3D;
    border-bottom: 3px solid #D4AF37;
    border-radius: 4px;
    padding: 7px 11px;
    margin: 4px;
    text-align: center;
    vertical-align: middle;
  }
  .item-nome {
    font-size: 12.5px;
    font-weight: bold;
    color: #FFFFFF;
  }
  .item-ano {
    font-size: 10.5px;
    color: #CCCCCC;
    margin-top: 2px;
  }
  .vazio {
    color: #666666;
    font-size: 12px;
    font-style: italic;
    margin-left: 6px;
  }
</style>
</head>
<body>
  <div class="topo">
    <h1>)" << escaparHtml(tierList.getTitulo()) << R"(</h1>
    <p>Tier List de Cinema Classico &bull; )" << tierList.getTotalItens() << R"( filmes</p>
  </div>

  <table class="tierlist">
)";

    for (const Tier& tier : tierList.getTiers()) {
        html << "    <tr>\n";
        html << "      <td class=\"tier-label\" style=\"background-color: " << corHex(tier.getIndiceCor()) << ";\">"
             << escaparHtml(tier.getNome()) << "</td>\n";
        html << "      <td class=\"tier-content\">\n";

        if (tier.getItens().empty()) {
            html << "        <span class=\"vazio\">Vazio</span>\n";
        } else {
            for (const Item& item : tier.getItens()) {
                html << "        <div class=\"item\">\n";
                html << "          <div class=\"item-nome\">" << escaparHtml(item.getNome()) << "</div>\n";
                if (!item.getAno().empty()) {
                    html << "          <div class=\"item-ano\">" << escaparHtml(item.getAno()) << "</div>\n";
                }
                html << "        </div>\n";
            }
        }

        html << "      </td>\n";
        html << "    </tr>\n";
    }

    html << R"(  </table>
</body>
</html>
)";

    // fecha o arquivo antes de chamar o WeasyPrint
    html.close();
    return true;
}

bool GeradorPDF::converterHtmlParaPdf(const std::string& caminhoHtml, const std::string& caminhoPdf) const {
    // remove PDF antigo, se existir, para confirmar que o novo foi gerado
    if (fs::exists(caminhoPdf)) {
        fs::remove(caminhoPdf);
    }

    // 
    std::string comando = "weasyprint \"" + caminhoHtml + "\" \"" + caminhoPdf + "\" >/dev/null 2>&1";
    if (std::system(comando.c_str()) == 0 && fs::exists(caminhoPdf)) {
        return true;
    }

    // 2) fallback simples caso o weasyprint esteja instalado como modulo do Python (pip)
    std::string comandoPy = "python3 -m weasyprint \"" + caminhoHtml + "\" \"" + caminhoPdf + "\" >/dev/null 2>&1";
    return std::system(comandoPy.c_str()) == 0 && fs::exists(caminhoPdf);
}

std::string GeradorPDF::gerar(const TierList& tierList, const std::string& nomeBase) const {
    std::string caminhoHtml = nomeBase + ".html";
    std::string caminhoPdf  = nomeBase + ".pdf";

    if (!gerarHtml(tierList, caminhoHtml)) {
        return "Erro: nao foi possivel criar o arquivo " + caminhoHtml;
    }

    if (converterHtmlParaPdf(caminhoHtml, caminhoPdf)) {
        return "PDF gerado com sucesso: " + caminhoPdf;
    }

    return "HTML salvo em " + caminhoHtml + ", mas falhou ao rodar weasyprint.";
}
