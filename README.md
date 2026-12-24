# knobs

a VST3 which adds 8 knobs

## Usage

Download `knobs.vst3.zip`, unzip it, and put the VST3 in your plugins folder.

## Building

Clone the repository with its JUCE submodule:

`git clone --recursive https://github.com/ventovulpes/knobs.git`
`cd knobs`

Configure the project:

`cmake -B build`

Build:

`cmake --build build --target knobs knobs_Standalone`

## Project Structure

```
├── JUCE/
├── CMakeLists.txt
├── PluginProcessor.cpp
├── PluginProcessor.h
├── PluginEditor.cpp
├── PluginEditor.h
├── KnobComponent.cpp
└── KnobComponent.h
```

