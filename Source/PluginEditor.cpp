#include "PluginProcessor.h"
#include "PluginEditor.h"

OhmSchoolEditor::OhmSchoolEditor(OhmSchoolProcessor& p)
    : AudioProcessorEditor(&p), audioProcessor(p)
{
    setSize(400, 300);
}

OhmSchoolEditor::~OhmSchoolEditor()
{
}

void OhmSchoolEditor::paint(juce::Graphics& g)
{
    g.fillAll(getLookAndFeel().findColour(juce::ResizableWindow::backgroundColourId));

    g.setColour(juce::Colours::white);
    g.setFont(juce::FontOptions(20.0f));
    g.drawFittedText("Ohm School", getLocalBounds(), juce::Justification::centred, 1);
}

void OhmSchoolEditor::resized()
{
}
