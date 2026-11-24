O meu trabalho escolhido foi o criador de tierlist de filmes (classicos)

# Como será feito ?
A minha ideia para o desenvolvimento do sistema é abstrair tudo ao CLI.
## Organização de tier
Será criado diversos vetores, um pra cada nivel da tierlist, exemplo:
```S = [Banana, Manga, Abacaxi]```
Cada tier será renderizado em uma TUI (Text User Interface) com formato de caixa e com sua cor correspondente, exemplo.

┌------------------------------┐ 
│▓▓▓▓▓
|▒▒▒▒▒
|░░░░░

   S   │       Conteudo     ┤
├──────────────────────────────│
│  A   │       Conteudo        ┤
├──────────────────────────────│
│  B   │       Conteudo        ┤
├──────────────────────────────│
│  C   │       Conteudo        ┤
├──────────────────────────────│
│  D   │       Conteudo        ┤
├──────────────────────────────│
│  F   │       Conteudo        ┤
└──────────────────────────────┘


┌──────────────-----┬──────────────---------┐
│▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓│                       │    
│▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▓▓│                       │
│▓▓▒▒░░░░░░░░░░░▒▒▓▓│                       │
│▓▓▒▒░░ Oscar ░░▒▒▓▓│       Conteudo        │
│▓▓▒▒░░░░░░░░░░░▒▒▓▓│                       │
│▓▓▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▓▓|                       │  
│▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓│                       │
└-------------------┴-----------------------┘
