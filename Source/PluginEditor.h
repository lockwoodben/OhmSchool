#pragma once

#include "PluginProcessor.h"

class OhmSchoolEditor : public juce::AudioProcessorEditor
{
public:
    explicit OhmSchoolEditor(OhmSchoolProcessor&);
    ~OhmSchoolEditor() override;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    OhmSchoolProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(OhmSchoolEditor)
};
