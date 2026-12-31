# UnderVoltRelay

The goal of this project is to have fun and make a basic Control Relay.

I plan on doing some tests to benchmark it or test my boards performance and how optimal of a circuit I made really.

Additionally, I plan on combining a few of the arduino projects into here and modifying them to my own purpose.

I plan on implementing a trip delay, a basic moniter, a debouncing of sorts for the relay.

I hope this is useful to the reader or my future self.

## Design Choices

I played around with the Hystersis values to get an optimal value experimentally you can see some of the trials in the tests folder.

I tried to minimize while creating a fair balance between the threshold and the hystersis range of operation in practice here which I hope reflects well in industry.

In the schematic I choose to create my own custom symbol instead of using a generic based on some resources from the Kicad Forum. I might have to improve the properties of it in the future.

One thing I learned was that kicad doesn't really have a breadboard component so we had to abstract that away by connecting to the volt source or gnd which are at the same potential ie at the

same connections of ideal wire.
