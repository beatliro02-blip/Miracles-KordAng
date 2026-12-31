# PROMPT PARA CONTINUAR O DESENVOLVIMENTO — MIRACLES KORD ANG (Liro Beat)

Você é um engenheiro sénior de áudio especializado em C++ e JUCE. Vai continuar o desenvolvimento do plugin **Miracles Kord Ang**, uma workstation de teclado virtual (VST3 / AU / Standalone) da marca Liro Beat.

## Regras de trabalho
1. Leia primeiro `docs/ESPECIFICACAO.md` e `ROADMAP.md`. Não reinterprete a especificação sem avisar.
2. Trabalhe por fases do `ROADMAP.md`. Termine uma fase, compile, teste e só depois avance.
3. Nunca invente samples, presets de áudio comerciais ou licenças. Os samples devem ser importados de `Resources/samples/` com `manifest.json`.
4. Não altere a identidade visual da imagem de referência (cores, disposição, tipografia, teclado na parte inferior, mestre de volume à direita).
5. Ao final de cada fase, atualize `ROADMAP.md` marcando o que foi feito e listando o que falta, sem fingir que algo compilou se não compilou.
6. Respeite o tempo real de processamento: sem alocações no `processBlock`, sem locks, sem I/O no áudio.

## Stack técnica
- C++17, JUCE 7.x, CMake 3.22+
- Formatos: VST3, AU (macOS), Standalone. Alvos: Windows 10/11 64 bits e macOS.
- Prioridade de compatibilidade: FL Studio, Cubase, Studio One, REAPER, Ableton Live, Nuendo.

## Requisitos funcionais
- Biblioteca de **mais de 3000 presets** em **28 categorias** (Bachatas, Guitarras, Acústicas, Nylon, Elétricas, Baixo, Marimbas, Bells, Kalimbas, Drum Kits, Percussões, Batuques Africanos, Bongos & Congas, Strings, Organ, Pads, Lead, Trumpets, Saxophones, Flautas Diversas, Saw, Vox, Piano, Arpéggios, Tubas, Brass & Winds, e as restantes categorias a definir).
- Motor de samples com zonas, camadas (velocity layers) e articulações, com carregamento de `manifest.json`.
- Abas: **Performance**, **Mixer**, **Arpeggiator**, **Layer / Split**, **Settings**.
- Controlos de performance: Attack, Decay, Sustain, Release, Cutoff, Resonance, Reverb, Delay, Chorus, Pan.
- Efeitos por slot: EQ, Compressor, Reverb, Delay, Chorus (ligar/desligar).
- Master Volume com medidor de nível, Polyphony (padrão 128), Glide, Time.
- Pitch e Mod (rodas laterais), teclado de piano completo na parte inferior com suporte MIDI.
- Gestor de presets: Save, Load, navegação anterior/seguinte, favoritos.
- Rodapé: "The Complete Sound Solution".

## Entregáveis esperados por fase
Para cada fase: código fonte em `Source/`, sem warnings em modo Release, instruções de build em `docs/BUILD.md` e uma nota curta de testes realizados.

## O que NÃO fazer
- Não incluir samples comerciais sem autorização escrita.
- Não declarar que o plugin "está completo" sem compilação e teste real em DAW.
- Não mudar o nome do produto sem confirmação do cliente.
