import re
import unicodedata
from pathlib import Path

pasta = Path(input("Digite o nome da pasta: "))

for arquivo in pasta.iterdir():
    if arquivo.is_file():
        nome = unicodedata.normalize("NFKD", arquivo.stem)
        nome = "".join(letra for letra in nome if not unicodedata.combining(letra))
        nome = re.sub(r"[^a-zA-Z0-9]+", "_", nome).strip("_").lower()
        novo_arquivo = arquivo.with_name(nome + arquivo.suffix.lower())

        if arquivo != novo_arquivo:
            print(f"{arquivo.name} -> {novo_arquivo.name}")

            if input("Renomear? (s/n): ").lower() == "s":
                arquivo.rename(novo_arquivo)
