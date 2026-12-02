# Smart Greenhouse Climate and Lighting Control Station

An Arduino-based greenhouse monitoring and control system designed to monitor environmental conditions such as light intensity and temperature using different resistive sensors.

## Project Overview

This project aims to monitor greenhouse environmental conditions using an Arduino Uno and four different input components: a potentiometer, an LDR, an NTC thermistor, and a PTC thermistor.

The system provides visual and audible alerts based on sensor readings and adjustable threshold values.

## Components Used

- Arduino Uno R3
- 10kΩ Potentiometer
- LDR (Light Dependent Resistor)
- NTC Thermistor (10kΩ)
- PTC Thermistor (10kΩ)
- 10kΩ Fixed Resistors
- 220Ω Resistors
- Red, Blue and Yellow/Green LEDs
- 5V Buzzer
- Breadboard and Jumper Wires

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Potentiometer | A0 |
| LDR | A1 |
| NTC Thermistor | A2 |
| PTC Thermistor | A3 |
| Lighting LED | D2 |
| Temperature Warning LED | D3 |
| Frost Warning LED | D4 |
| Buzzer | D5 |

## Features

- Light intensity monitoring using an LDR sensor.
- Temperature monitoring using an NTC thermistor.
- Cold and frost risk detection using a PTC thermistor.
- Adjustable sensitivity through a potentiometer.
- Visual alerts using three LEDs.
- Audible warnings using a buzzer.
- Real-time sensor data monitoring through Arduino Serial Monitor.

## Technologies

- Arduino Uno
- C++
- Arduino IDE
- Analog Sensor Reading
- Voltage Divider Circuits
- Embedded Systems

## How It Works

1. The potentiometer adjusts the system's sensitivity threshold.
2. The LDR detects changes in ambient light intensity.
3. The NTC thermistor monitors temperature increases.
4. The PTC thermistor is used for cold and frost risk monitoring.
5. LEDs and the buzzer provide alerts according to sensor readings.

## Installation and Setup

1. Clone or download this repository.
2. Open `SmartGreenhouse.ino` using Arduino IDE.
3. Connect the components according to the pin configuration.
4. Select Arduino Uno as the target board.
5. Upload the code to the Arduino.
6. Open Serial Monitor at 9600 baud.

## Project Images

Project implementation and circuit images will be added here.

## Author

Barış Çelikel
