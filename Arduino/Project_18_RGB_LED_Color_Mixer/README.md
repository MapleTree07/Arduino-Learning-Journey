# Project 18 - RGB LED Color Mixer

## Objective

Control an RGB LED using Arduino PWM and understand additive color mixing.

## Components Used

- Arduino Uno
- RGB LED (Common Anode)
- 3 × 220 Ω Resistors
- Breadboard
- Jumper Wires

## Features

- Control Red, Green and Blue channels individually
- Generate multiple colors
- Uses PWM for brightness control
- Helper function for cleaner code

## Concepts Learned

- PWM (analogWrite)
- RGB Color Mixing
- Common Anode vs Common Cathode
- Current Sinking
- Functions
- Hardware Debugging

## Challenges

Initially assumed the RGB LED was Common Cathode.

After testing with a resistor and direct power, identified it as a Common Anode RGB LED and modified the code accordingly.

## Future Improvements

- Control colors using a potentiometer
- Fade smoothly between colors
- Serial Monitor color control