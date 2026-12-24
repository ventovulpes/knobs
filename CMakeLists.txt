cmake_minimum_required(VERSION 3.22)

project(knobs VERSION 0.1.0)

add_subdirectory("../JUCE" JUCE)

juce_add_plugin(knobs
        PRODUCT_NAME "knobs"
        COMPANY_NAME "ventovulpes"
        FORMATS Standalone VST3
)

target_sources(knobs
        PRIVATE
        PluginProcessor.cpp
        PluginEditor.cpp
        KnobComponent.cpp
)

target_link_libraries(knobs
        PRIVATE
        juce::juce_audio_utils
        juce::juce_audio_devices
        juce::juce_audio_processors
        juce::juce_gui_basics
)

target_compile_definitions(knobs
        PUBLIC
        JUCE_VST3_CAN_REPLACE_VST2=0
)