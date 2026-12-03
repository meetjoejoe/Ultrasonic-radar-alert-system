# Ultrasonic Radar with Distance-Based Alert System

## Project Overview

This project is an Arduino-based ultrasonic radar system designed to detect nearby objects and provide audio and visual alerts based on their distance.

An ultrasonic sensor is mounted on a servo motor, allowing it to scan its surroundings across a defined angular range. As the sensor detects objects, their distance and corresponding scanning angle are transmitted through the serial interface.

When an object enters the predefined detection range of 30 cm, a red LED and buzzer activate. The alert frequency increases as the detected object gets closer.

## Objectives

- Develop a radar-like scanning system using an ultrasonic sensor and servo motor.
- Detect objects and measure their distance.
- Implement distance-dependent audio and visual alerts.
- Transmit scanning angle and distance measurements through serial communication.
- Practise Arduino programming, sensor interfacing and actuator control.

## Features

- **Automatic scanning:** Servo motor sweeps between 15° and 165°.
- **Distance measurement:** Ultrasonic sensor measures the distance to detected objects.
- **Visual alert:** Red LED indicates objects within the alert range.
- **Audio alert:** Buzzer produces a warning tone.
- **Distance-dependent alert:** Alert pulse frequency increases as an object approaches.
- **Serial data transmission:** Scanning angle and distance are transmitted for monitoring or visualization.

## Components and Materials

| Component | Quantity |
|---|---:|
| Arduino-compatible development board | 1 |
| Ultrasonic distance sensor | 1 |
| Servo motor | 1 |
| Red LED | 1 |
| Buzzer | 1 |
| Current-limiting resistor for LED | 1 |
| Breadboard | 1 |
| Jumper wires | As required |

## Circuit Connections

| Component | Arduino Pin |
|---|---|
| Ultrasonic TRIG | 13 |
| Ultrasonic ECHO | 12 |
| Servo Signal | 11 |
| Red LED | 10 |
| Buzzer | 9 |

Connect the power and ground terminals of the components appropriately. Ensure that all components share a common ground.

**Note:** Use an appropriate power supply for the servo motor. Avoid drawing excessive current directly from the Arduino's 5V pin.

## Working Principle

The system operates through the following process:

1. The servo motor positions the ultrasonic sensor at an angle.
2. The ultrasonic sensor transmits a sound pulse.
3. The reflected pulse is received, and its duration is used to calculate the distance to an object.
4. The scanning angle and measured distance are transmitted through the serial interface.
5. If an object is detected within 30 cm, the red LED and buzzer produce an alert.
6. The alert pulse interval changes according to the measured distance. Closer objects produce faster alerts.
7. The servo continues scanning in the forward and reverse directions.

## Software Implementation

The project was developed using the Arduino programming environment and the Servo library.

The program is divided into the following major functions:

- `setup()`: Configures the input/output pins, initializes serial communication and attaches the servo motor.
- `loop()`: Controls the forward and backward scanning movements.
- `calculateDistance()`: Triggers the ultrasonic sensor and calculates the distance from the returned echo duration.
- `updateAlert()`: Determines whether the LED and buzzer should activate and adjusts their pulse interval according to distance.
- `sendData()`: Transmits the servo angle and measured distance through serial communication.

### Alert Behaviour

The system uses a maximum alert distance of 30 cm.

The measured distance is mapped to an alert pulse interval:

- 2 cm: 40 ms
- 30 cm: 400 ms

Therefore, objects closer to the sensor trigger faster audio and visual alerts.

## How to Run the Project

1. Download or clone this repository.
2. Open `src/ultrasonic_radar.ino` using the Arduino IDE.
3. Connect the Arduino-compatible board to your computer.
4. Select the appropriate board and communication port.
5. Upload the program.
6. Open the Serial Monitor and set the baud rate to 9600.
7. Place objects within the sensor's scanning range and observe the system response.

## Serial Monitor Output

The program transmits the scanning angle and measured distance in the following format:

`angle,distance.`

Example:

```text
15,45.
16,43.
17,40.
18,28.
19,25.
```

The values represent the servo angle in degrees and measured distance in centimetres.

## Limitations and Challenges

- The scanning speed depends on the servo movement delay and ultrasonic measurement time.
- The ultrasonic sensor may produce inaccurate readings when objects have irregular surfaces or are positioned at unsuitable angles.
- The current implementation does not include a timeout for unsuccessful ultrasonic echo readings.
- The system currently provides alerts through a single LED and buzzer.

## Possible Improvements

- Develop a graphical radar interface for real-time visualization.
- Improve distance measurement reliability through filtering.
- Introduce non-blocking sensor measurement and servo control.
- Add multiple LEDs or different alert patterns.
- Integrate wireless communication for remote monitoring.
- Explore object classification and tracking using computer vision.

## Project Status

**Development stage:** Working prototype.

This project demonstrates practical applications of ultrasonic sensing, servo motor control, embedded programming and distance-based alert systems.

## Author

Jonathan Joseph

Electrical and Electronics Engineering

Federal University of Technology, Minna

---

*This project is intended for educational and experimental purposes.*
