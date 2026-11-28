# Greenhouse Temperature Monitoring and Warmer Intensity Control

## Project Overview
Developed an Arduino Nano-based Greenhouse Temperature Monitoring and Warmer Intensity Control System using the Wokwi simulator.

The system monitors simulated temperature readings through a potentiometer and automatically adjusts LED brightness according to predefined temperature conditions. It also provides manual control through a UART-based Serial Monitor menu.

## Live Project Simulation

**Click the link below to open and run the project:**

### [OPEN GREENHOUSE MONITORING SYSTEM – WOKWI SIMULATION](https://wokwi.com/projects/481860087436593153)

The simulation allows reviewers to:
- Run the Arduino Nano program.
- Adjust the potentiometer to change simulated temperature.
- Observe automatic LED brightness changes.
- Interact with the UART Serial Monitor menu.
- Test manual LED brightness control.

## Hardware Components (Simulated)
- Arduino Nano
- Potentiometer (simulated temperature input)
- LED
- 220Ω resistor

## Pin Connections

| Component | Arduino Nano Pin |
|---|---|
| Potentiometer SIG | A0 |
| Potentiometer VCC | 5V |
| Potentiometer GND | GND |
| LED | D9 (PWM) |

## Automatic Temperature Control

| Temperature Condition | LED Intensity |
|---|---:|
| Below 25°C | 100% |
| 25°C to 27°C (inclusive) | 50% |
| Above 27°C | 25% |

## Manual Control Features
- Display temperature in Celsius.
- Convert and display temperature in Fahrenheit.
- Increase LED intensity in 25% steps.
- Decrease LED intensity in 25% steps.
- Return to the main menu.

## UART Communication
Serial communication is implemented at 9600 baud. Users can select Automatic Mode or Manual Mode through the Serial Monitor.

## Testing and Results
The following functions were tested successfully in the Wokwi simulation:
- Automatic temperature-based LED control.
- Celsius temperature display.
- Fahrenheit conversion.
- Manual LED brightness increase and decrease.
- Main menu navigation.

## Technologies Used
- Arduino C/C++
- Arduino Nano
- UART Serial Communication
- Pulse Width Modulation (PWM)
- Wokwi Simulator

## Project Limitation
A potentiometer is used to simulate temperature readings between approximately 15°C and 40°C. A physical temperature sensor and actual heating element are not included. The LED represents warmer intensity and does not produce greenhouse heating.

## Author
Greenhouse Temperature Monitoring and Warmer Intensity Control – Embedded Systems Project.