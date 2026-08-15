# Project 22 – Ultrasonic Distance Meter

## Objective

Measure the distance to an object using an HC-SR04 ultrasonic sensor and indicate whether the object is within a defined distance using LEDs.

## Components

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Red LED
- Green LED
- 220Ω resistors
- Breadboard
- Jumper wires

## Pin Connections

| Component | Arduino Pin |
|---|---:|
| Red LED | 10 |
| Green LED | 9 |
| HC-SR04 Trig | 12 |
| HC-SR04 Echo | 13 |

## Behaviour

- Object at or below 10 cm → Red LED ON
- Object above 10 cm → Green LED ON
- No echo received within the timeout → Red LED ON and "Object out of range" is printed

## Concepts Learned

- HC-SR04 ultrasonic sensing
- Digital input/output
- `pulseIn()`
- Microsecond timing
- `delayMicroseconds()`
- Converting time into distance
- Sensor timeout handling
- Conditional logic
- Serial Monitor

## Distance Formula

The HC-SR04 measures the round-trip travel time of the ultrasonic pulse.

```text
Distance = (Time × Speed of Sound) / 2