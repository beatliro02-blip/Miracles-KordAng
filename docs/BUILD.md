# Compilar — Miracles Kord Ang

1. Coloque o JUCE 7.x em `./JUCE` (submódulo: `git submodule add https://github.com/juce-framework/JUCE JUCE`).
2. Windows: `cmake -B build -G "Visual Studio 17 2022" -A x64`
3. macOS: `cmake -B build -G Xcode`
4. Compilar: `cmake --build build --config Release`
5. Os VST3 ficam em `build/MiraclesKordAng_artefacts/Release/VST3/`.

Estado: esqueleto da Fase 1, ainda não compilado neste ambiente.
