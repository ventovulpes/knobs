#pragma once

#include "PluginProcessor.h"
#include "KnobComponent.h"

//==============================================================================
class AudioPluginAudioProcessorEditor final : public juce::AudioProcessorEditor {
public:
    explicit AudioPluginAudioProcessorEditor(AudioPluginAudioProcessor &);

    void resized() override;

private:
    AudioPluginAudioProcessor &audioProfessor;
    std::array<KnobComponent, 8> knobs;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(AudioPluginAudioProcessorEditor)
};
