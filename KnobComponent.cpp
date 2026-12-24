#include "KnobComponent.h"

KnobComponent::KnobComponent(const int id, juce::AudioProcessorValueTreeState &apvts) : id(id) {
    textValue = apvts.state.getPropertyAsValue(juce::Identifier("label" + juce::String(id)), nullptr);
    textEditor.getTextValue().referTo(textValue);
    textEditor.setJustification(juce::Justification::centred);
    textEditor.setTextToShowWhenEmpty("knob " + juce::String(id), juce::Colours::grey);
    textEditor.setText(apvts.state.getProperty("label" + juce::String(id)).toString(), false);
    addAndMakeVisible(textEditor);

    slider.setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);
    slider.setRange(0.0, 1.0);
    slider.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 60, 20);
    slider.setTextBoxIsEditable(true);
    slider.setValue(0.0);
    addAndMakeVisible(slider);

    juce::String parameterID = "knob" + juce::String(id);
    attachment = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment>(
        apvts, parameterID, slider);
}

void KnobComponent::resized() {
    auto area = getLocalBounds();
    textEditor.setBounds(area.removeFromTop(35).reduced(5));
    slider.setBounds(area);
}
