cmake_minimum_required(VERSION 3.22)
project(MiraclesKordAng VERSION 1.0.0)

# JUCE deve estar disponível em ./JUCE (submódulo ou cópia)
if(NOT EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/JUCE/CMakeLists.txt)
    message(FATAL_ERROR "JUCE nao encontrado em ./JUCE. Ver docs/BUILD.md")
endif()
add_subdirectory(JUCE)

juce_add_plugin(MiraclesKordAng
    COMPANY_NAME "Liro Beat Music Production"
    PLUGIN_MANUFACTURER_CODE Lirb
    PLUGIN_CODE Mkan
    FORMATS VST3 AU Standalone
    PRODUCT_NAME "Miracles Kord Ang"
    IS_SYNTH TRUE
    NEEDS_MIDI_INPUT TRUE
    NEEDS_MIDI_OUTPUT FALSE
    COPY_PLUGIN_AFTER_BUILD FALSE)

target_sources(MiraclesKordAng PRIVATE
    Source/PluginProcessor.cpp
    Source/PluginEditor.cpp)

target_compile_definitions(MiraclesKordAng PUBLIC
    JUCE_WEB_BROWSER=0
    JUCE_USE_CURL=0
    JUCE_VST3_CAN_REPLACE_VST2=0)

target_link_libraries(MiraclesKordAng PRIVATE
    juce::juce_audio_utils
    juce::juce_audio_processors
    juce::juce_dsp
    juce::juce_gui_extra)
