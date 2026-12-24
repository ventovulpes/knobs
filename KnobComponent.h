#pragma once
#include <juce_gui_basics/juce_gui_basics.h>
#include "juce_audio_processors/juce_audio_processors.h"

class KnobComponent : public juce::Component {
public:
    KnobComponent(int id, juce::AudioProcessorValueTreeState &apvts);

    void resized() override;

private:
    int id;

    juce::Slider slider;
    juce::TextEditor textEditor;
    juce::Value textValue;

    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> attachment;
};
