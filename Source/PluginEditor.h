#pragma once
#include <JuceHeader.h>
#include "PluginProcessor.h"

class MiraclesKordAngEditor : public juce::AudioProcessorEditor
{
public:
    explicit MiraclesKordAngEditor(MiraclesKordAngProcessor&);
    ~MiraclesKordAngEditor() override = default;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    MiraclesKordAngProcessor& processor;
    juce::Label title { {}, "Miracles Kord Ang" };
    juce::Slider masterKnob;
    juce::AudioProcessorValueTreeState::SliderAttachment masterAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(MiraclesKordAngEditor)
};
