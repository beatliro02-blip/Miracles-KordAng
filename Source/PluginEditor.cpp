#include "PluginEditor.h"

// Fase 1: esqueleto. A interface completa segue a imagem de referência na Fase 4.
MiraclesKordAngEditor::MiraclesKordAngEditor(MiraclesKordAngProcessor& p)
    : AudioProcessorEditor(&p), processor(p),
      masterAttachment(p.apvts, "master", masterKnob)
{
    setSize(1672, 941);
    addAndMakeVisible(title);
    addAndMakeVisible(masterKnob);
}

void MiraclesKordAngEditor::paint(juce::Graphics& g)
{
    g.fillAll(juce::Colour(0xff0a0e1a));
}

void MiraclesKordAngEditor::resized()
{
    title.setBounds(20, 15, 400, 40);
    masterKnob.setBounds(getWidth() - 260, 300, 220, 220);
}
