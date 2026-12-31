# Especificação — Miracles Kord Ang

- **Produto:** Miracles Kord Ang — Ultimate Virtual Instrument
- **Marca:** Liro Beat Music Production (logótipo no canto superior esquerdo e rodapé)
- **Tipo:** Workstation de teclado / instrumento virtual
- **Formatos:** VST3, AU, Standalone
- **Plataformas:** Windows 10/11 (64 bits) e macOS
- **Presets:** mais de 3000, organizados em 28 categorias
- **Versão de referência de interface:** imagem `1798718835814_image.png` (interface em português)

## Pontos a confirmar com o cliente
1. Se o Miracles Kord Ang substitui o projeto **Miracles Guitarra Lite** ou é um produto separado.
2. Número exato e lista final das 28 categorias.
3. Origem e licença dos samples (somente samples com licença própria ou autorizada).
4. Preço/licenciamento e proteção (se houver).

## Estrutura de pastas
```
MiraclesKordAng/
├── CMakeLists.txt
├── PROMPT_CLAUDE.md
├── ROADMAP.md
├── Source/           código C++ / JUCE
├── docs/             especificação e guia de build
└── Resources/
    ├── presets/      ficheiros de preset (.xml/.json)
    └── samples/      samples com manifest.json (não versionar samples comerciais)
```
