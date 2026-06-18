#include "PluginProcessor.h"
#include "PluginEditor.h"

OhmSchoolProcessor::OhmSchoolProcessor()
    : AudioProcessor(BusesProperties()
        .withInput("Input", juce::AudioChannelSet::stereo(), true)
        .withOutput("Output", juce::AudioChannelSet::stereo(), true))
{
}

OhmSchoolProcessor::~OhmSchoolProcessor()
{
}

void OhmSchoolProcessor::prepareToPlay(double sampleRate, int samplesPerBlock)
{
    juce::ignoreUnused(sampleRate, samplesPerBlock);
}

void OhmSchoolProcessor::releaseResources()
{
}

void OhmSchoolProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midiMessages)
{
    juce::ignoreUnused(midiMessages);
    juce::ScopedNoDenormals noDenormals;

    // Passthrough for now - audio in equals audio out
    // This is where circuit simulation will eventually happen
}

juce::AudioProcessorEditor* OhmSchoolProcessor::createEditor()
{
    return new OhmSchoolEditor(*this);
}

bool OhmSchoolProcessor::hasEditor() const
{
    return true;
}

const juce::String OhmSchoolProcessor::getName() const
{
    return "Ohm School";
}

bool OhmSchoolProcessor::acceptsMidi() const
{
    return false;
}

bool OhmSchoolProcessor::producesMidi() const
{
    return false;
}

bool OhmSchoolProcessor::isMidiEffect() const
{
    return false;
}

double OhmSchoolProcessor::getTailLengthSeconds() const
{
    return 0.0;
}

int OhmSchoolProcessor::getNumPrograms()
{
    return 1;
}

int OhmSchoolProcessor::getCurrentProgram()
{
    return 0;
}

void OhmSchoolProcessor::setCurrentProgram(int index)
{
    juce::ignoreUnused(index);
}

const juce::String OhmSchoolProcessor::getProgramName(int index)
{
    juce::ignoreUnused(index);
    return {};
}

void OhmSchoolProcessor::changeProgramName(int index, const juce::String& newName)
{
    juce::ignoreUnused(index, newName);
}

void OhmSchoolProcessor::getStateInformation(juce::MemoryBlock& destData)
{
    juce::ignoreUnused(destData);
}

void OhmSchoolProcessor::setStateInformation(const void* data, int sizeInBytes)
{
    juce::ignoreUnused(data, sizeInBytes);
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new OhmSchoolProcessor();
}
