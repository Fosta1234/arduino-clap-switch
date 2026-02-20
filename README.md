# Arduino-Based Clap Switch System

An interactive automation system that toggles an LED state by detecting sudden sound impulses (claps) via a sound sensor.

## 📖 Project Overview
This project illustrates how to use an **Arduino Uno** to process digital signals from a sound sensor. It transforms a momentary sound spike into a persistent "ON" or "OFF" state for an LED, simulating a hands-free light switch.

## ⚙️ Working Principle
*   **Acoustic Sensing:** The sound sensor module uses a microphone to detect sound waves. When the sound exceeds a threshold (calibrated via the onboard potentiometer), the module sends a **Digital Signal** to the Arduino.
*   **State Toggling:** The Arduino uses a "Flip-Flop" logic. Instead of just reacting to a signal, it remembers the current status of the LED and reverses it each time a clap is detected.
*   **Software Debouncing:** To prevent the LED from flickering due to echoes or long claps, the code includes a small **delay (300ms)** to ensure one clap is only counted once.

## 🛠️ Components Used
*   **Arduino Uno R3**
*   **Digital Sound Sensor Module** (e.g., LM393)
*   **LED** & **220Ω Resistor**
*   **Breadboard & Jumper Wires**

## 🔌 Circuit Connections


| Component | Arduino Pin |
| :--- | :--- |
| **Sound Sensor VCC** | 5V |
| **Sound Sensor GND** | GND |
| **Sound Sensor OUT** | Digital Pin 2 |
| **LED Anode (+)** | Digital Pin 13 (via 220Ω resistor) |
| **LED Cathode (-)** | GND |
