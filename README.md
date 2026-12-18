# Arduino-Earthquake-Detection-System
 Arduino-based earthquake detection and alert system using a vibration sensor, Arduino Uno, LCD display, LEDs, and buzzer to detect ground vibrations and provide real-time visual and audio alerts.

# Arduino-Based Earthquake Detection and Alert System

## Project Overview
This project is a basic earthquake detection and alert system built using an Arduino microcontroller. It uses a vibration sensor to detect ground vibrations and provides immediate visual and audio alerts through LEDs, a buzzer, and an LCD display.

The system continuously monitors vibrations and changes its status whenever vibrations are detected.

## Components Used
- Arduino Uno
- Vibration Sensor Module
- 16x2 LCD Display with I2C Module
- Green LED
- Red LED
- Buzzer
- Jumper Wires
- Breadboard

## Working Principle
1. The vibration sensor continuously monitors the surroundings for vibrations.
2. Under normal conditions, the green LED remains ON and the LCD displays "No quakes detected".
3. When the sensor detects vibrations, the Arduino triggers the alert system.
4. The red LED turns ON, the buzzer sounds, and the LCD displays "Detected Quakes".
5. After the alert period, the system returns to its normal monitoring state.

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Vibration Sensor | D2 |
| Green LED | D3 |
| Red LED | D4 |
| Buzzer | D5 |
| I2C LCD | SDA, SCL |

## Libraries Required
- Wire.h
- LiquidCrystal_I2C.h

## Applications
- Basic vibration monitoring
- Educational earthquake detection prototypes
- Introduction to embedded systems and sensor-based alert systems
- Real-time vibration detection demonstrations

## Limitations
This prototype detects vibrations using a basic vibration sensor. It cannot reliably distinguish earthquakes from other sources of vibration and is not a certified earthquake early-warning or life-safety device.

## Future Improvements
- Integrate an accelerometer such as MPU6050 for more detailed vibration measurements.
- Add vibration intensity measurement.
- Implement wireless alerts using Wi-Fi or GSM.
- Develop a data-logging system to record vibration events.

## Author
Created as an Arduino-based embedded systems project.
