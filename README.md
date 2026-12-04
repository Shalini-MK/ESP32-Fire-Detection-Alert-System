
# ESP32-Based Fire Detection and Alert System

## Project Description
This project simulates a fire detection and alert system using ESP32.

A potentiometer is used as a virtual flame sensor input.

When the input value crosses the threshold:
- LED turns ON.
- Buzzer produces an alert sound.

## Components Used
- ESP32
- LED
- 220 Ohm Resistor
- Buzzer
- Potentiometer
- Pushbutton

## Software Used
- Wokwi Simulator
- Arduino C++

## Working Principle
The ESP32 reads the analog input from the potentiometer.
When the value exceeds the threshold, the LED and buzzer are activated.

## Simulation
https://wokwi.com/projects/482463465314564097

## Future Enhancement
- Integrate a real flame sensor.
- Add an IoT-based fire alert notification.
