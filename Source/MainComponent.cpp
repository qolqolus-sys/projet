#include "MainComponent.h"

MainComponent::MainComponent()
{
    addAndMakeVisible(testButton);
    setSize(800, 600);
}

MainComponent::~MainComponent()
{
}

void MainComponent::paint(juce::Graphics& g)
{
    g.fillAll(getLookAndFeel().findColour(juce::ResizableWindow::backgroundColourId));
    g.setColour(juce::Colours::white);
    g.setFont(20.0f);
    g.drawText("Hello JUCE avec CMake!", getLocalBounds(), juce::Justification::centred, true);
}

void MainComponent::resized()
{
    testButton.setBounds(getWidth()/2 - 50, getHeight()/2 + 50, 100, 30);
}