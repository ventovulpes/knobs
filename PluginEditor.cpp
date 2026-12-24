#include "PluginEditor.h"

//==============================================================================
AudioPluginAudioProcessorEditor::AudioPluginAudioProcessorEditor(AudioPluginAudioProcessor &p)
    : AudioProcessorEditor(&p), audioProfessor(p),
      knobs{
          KnobComponent(0, p.apvts),
          KnobComponent(1, p.apvts),
          KnobComponent(2, p.apvts),
          KnobComponent(3, p.apvts),
          KnobComponent(4, p.apvts),
          KnobComponent(5, p.apvts),
          KnobComponent(6, p.apvts),
          KnobComponent(7, p.apvts),
      } {
    setSize(500, 300);

    for (int i = 0; i < 8; i++) {
        addAndMakeVisible(knobs[i]);
    }
}

void AudioPluginAudioProcessorEditor::resized() {
    auto area = getLocalBounds().reduced(5);
    auto top = area.removeFromTop(area.getHeight() / 2);
    auto bottom = area;

    const int knobWidth = top.getWidth() / 4;

    for (int i = 0; i < 4; i++) {
        knobs[i].setBounds(top.removeFromLeft(knobWidth).reduced(5));
    }
    for (int i = 4; i < 8; i++) {
        knobs[i].setBounds(bottom.removeFromLeft(knobWidth).reduced(5));
    }
}
