# Ultrasonic Radar with Distance-Based Alert System

An Arduino-based ultrasonic radar system that scans its surroundings, measures object distances and provides audio and visual warnings when objects enter a predefined detection range.

## Project Overview

This project combines an ultrasonic distance sensor with a servo motor to create a radar-like object detection system.

The servo motor rotates the ultrasonic sensor across an angular range of 15° to 165°, allowing it to scan different directions. During scanning, the Arduino measures the distance to detected objects and transmits the corresponding angle and distance through serial communication.

When an object enters the alert range of 30 cm, a red LED and buzzer are activated. The alert pulse interval varies with the measured distance, producing faster alerts as an object approaches.

## Project Objectives

- Implement ultrasonic distance measurement using Arduino.
- Control a servo motor for automatic environmental scanning.
- Develop a distance-dependent audio and visual alert mechanism.
- Transmit sensor measurements through serial communication.
- Practise embedded systems programming and hardware interfacing.

## Features

- **Automatic scanning:** Servo sweeps between 15° and 165°.
- **Object detection:** Ultrasonic sensor measures object distance.
- **Visual warning:** Red LED activates when an object enters the alert range.
- **Audio warning:** Buzzer produces an audible alert.
- **Distance-dependent alert:** Alert pulse interval changes with object distance.
- **Serial monitoring:** Outputs scanning angle and distance measurements.

## Components Used

| Component | Quantity |
|---|---:|
| Arduino-compatible development board | 1 |
| HC-SR04 Ultrasonic Sensor | 1 |
| Servo Motor | 1 |
| Red LED | 1 |
| Buzzer | 1 |
| LED Current-Limiting Resistor | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |

## Hardware Connections

| Component | Arduino Pin |
|---|---|
| Ultrasonic TRIG | 13 |
| Ultrasonic ECHO | 12 |
| Servo Signal | 11 |
| Red LED | 10 |
| Buzzer | 9 |

All components should share a common ground. Use an appropriate power supply for the servo motor.

## Circuit Diagram

![Circuit Diagram](docs/circuit-diagram.png)

## Working Principle

The system operates through a continuous scanning and distance-measurement process.

1. The servo motor positions the ultrasonic sensor at a particular angle.
2. The Arduino sends a trigger pulse to the ultrasonic sensor.
3. The sensor emits an ultrasonic wave and receives its reflection.
4. The Arduino measures the echo duration and calculates the distance.
5. The measured distance is checked against the 30 cm alert threshold.
6. If an object is within the threshold, the LED and buzzer generate alerts.
7. The scanning angle and measured distance are transmitted through serial communication.
8. The servo continues scanning in both directions.

### Distance Calculation

The distance is calculated using:

\[
d = \frac{t \times v}{2}
\]

Where:

- \(d\) = Distance to the object.
- \(t\) = Echo travel time.
- \(v\) = Speed of sound in air.

The division by two accounts for the outgoing and returning journey of the ultrasonic wave.

## Alert Mechanism

The system activates its warning mechanism when an object is detected within 30 cm.

The measured distance is mapped to an alert pulse interval:

| Distance | Pulse Interval |
|---|---:|
| 2 cm | 40 ms |
| 30 cm | 400 ms |

Objects closer to the sensor produce faster LED and buzzer pulses.

## Software Implementation

The project was developed using the Arduino IDE and the Servo library.

The main program consists of the following functions:

| Function | Description |
|---|---|
| `setup()` | Initializes pins, serial communication and servo motor. |
| `loop()` | Controls forward and backward scanning. |
| `calculateDistance()` | Measures the ultrasonic echo duration and calculates distance. |
| `updateAlert()` | Controls the LED and buzzer based on measured distance. |
| `sendData()` | Transmits angle and distance readings through serial communication. |

## Serial Communication

The Arduino transmits the scanning angle and measured distance in the following format:

`angle,distance.`

Example:

```text
15,45.
16,43.
17,40.
18,28.
19,25.
```

The serial communication baud rate is 9600.

## Repository Structure

```text
ultrasonic-radar-alert-system/
│
├── README.md
│
├── src/
│   └── ultrasonic_radar.ino
│
├── docs/
│   ├── working-principle.md
│   └── circuit-diagram.png
│
├── images/
│   ├── prototype.jpg
│   ├── radar-front-view.jpg
│   └── circuit-connections.jpg
│
└── LICENSE
```

*Note: The filenames above should match the actual files in the repository.*

## Project Documentation

Additional project documentation is available in the following files:

- [Working Principle](docs/working-principle.md)
- [Circuit Diagram](docs/circuit-diagram.png)
- [Arduino Source Code](src/ultrasonic_radar.ino)

## Project Gallery

### Physical Prototype

![Complete Prototype](images/20261203_203212.jpg)

### Front View

![Radar Front View](images/20261203_203204.jpg)

### Circuit Connections

![Circuit Connections](images/20261203_202821.jpg)

## Limitations

- Sensor readings may be affected by object surfaces, orientation and environmental conditions.
- The current implementation uses blocking delays during servo movement.
- The ultrasonic echo measurement does not currently implement an explicit timeout.
- The system uses a single LED and buzzer for alerts.

## Future Improvements

- Develop a real-time graphical radar interface using Python.
- Implement non-blocking servo and sensor control.
- Improve measurement reliability using filtering techniques.
- Introduce wireless monitoring and data transmission.
- Explore object classification and tracking using computer vision.

## Technologies Used

- Arduino C/C++
- Arduino IDE
- Ultrasonic sensing
- Servo motor control
- Embedded systems programming

## Author

**Jonathan Joseph**

Electrical and Electronics Engineering  
Federal University of Technology, Minna.

## Project Status

Initial prototype and documentation.

This project is an educational exploration of ultrasonic sensing, embedded programming, actuator control and distance-based warning systems.

---

*Developed as part of my practical learning journey in electronics and embedded systems.*
