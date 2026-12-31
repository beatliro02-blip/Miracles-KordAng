#include "PluginProcessor.h"
#include "PluginEditor.h"

MiraclesKordAngProcessor::MiraclesKordAngProcessor()
    : AudioProcessor(BusesProperties().withOutput("Output", juce::AudioChannelSet::stereo(), true)),
      apvts(*this, nullptr, "PARAMS", createLayout())
{
    // Fase 2: registar vozes e SampleSound do motor de samples aqui.
}

juce::AudioProcessorValueTreeState::ParameterLayout MiraclesKordAngProcessor::createLayout()
{
    using P = juce::AudioParameterFloat;
    std::vector<std::unique_ptr<juce::RangedAudioParameter>> params;
    params.push_back(std::make_unique<P>("master", "Master Volume", juce::NormalisableRange<float>(-60.f, 0.f), 0.f));
    params.push_back(std::make_unique<P>("attack", "Attack", 0.f, 1.f, 0.01f));
    params.push_back(std::make_unique<P>("decay", "Decay", 0.f, 1.f, 0.3f));
    params.push_back(std::make_unique<P>("sustain", "Sustain", 0.f, 1.f, 0.8f));
    params.push_back(std::make_unique<P>("release", "Release", 0.f, 1.f, 0.3f));
    params.push_back(std::make_unique<P>("cutoff", "Cutoff", 0.f, 1.f, 1.f));
    params.push_back(std::make_unique<P>("resonance", "Resonance", 0.f, 1.f, 0.f));
    return { params.begin(), params.end() };
}

void MiraclesKordAngProcessor::prepareToPlay(double sampleRate, int)
{
    synth.setCurrentPlaybackSampleRate(sampleRate);
}

void MiraclesKordAngProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi)
{
    juce::ScopedNoDenormals noDenormals;
    buffer.clear();
    synth.renderNextBlock(buffer, midi, 0, buffer.getNumSamples());
}

juce::AudioProcessorEditor* MiraclesKordAngProcessor::createEditor()
{
    return new MiraclesKordAngEditor(*this);
}

void MiraclesKordAngProcessor::getStateInformation(juce::MemoryBlock& dest)
{
    auto state = apvts.copyState();
    std::unique_ptr<juce::XmlElement> xml(state.createXml());
    copyXmlToBinary(*xml, dest);
}

void MiraclesKordAngProcessor::setStateInformation(const void* data, int size)
{
    std::unique_ptr<juce::XmlElement> xml(getXmlFromBinary(data, size));
    if (xml && xml->hasTagName(apvts.state.getType()))
        apvts.replaceState(juce::ValueTree::fromXml(*xml));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new MiraclesKordAngProcessor();
}
