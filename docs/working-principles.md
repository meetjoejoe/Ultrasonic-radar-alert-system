# Working Principle

## 1. Introduction

The ultrasonic radar system operates by combining ultrasonic distance measurement with servo motor positioning to detect objects within its scanning range.

## 2. Servo Motor Operation

The servo motor holds the ultrasonic sensor and controls its angular position.

The system continuously sweeps between 15° and 165° in the forward direction and returns from 165° to 15°.

This allows the sensor to scan different directions rather than measuring distance from a fixed position.

## 3. Ultrasonic Distance Measurement

The ultrasonic sensor uses sound waves to determine the distance between itself and an object.

The Arduino sends a short trigger pulse through the TRIG pin. The sensor then emits an ultrasonic signal and waits for its reflection.

The ECHO pin provides a pulse whose duration represents the time taken by the sound wave to travel to the object and return.

Distance is calculated using:

\[
Distance = \frac{Time \times Speed\ of\ Sound}{2}
\]

The division by two accounts for the outgoing and returning journey of the sound wave.

## 4. Audio and Visual Alert Mechanism

The system uses a predefined alert distance of 30 cm.

When an object is detected within this range:

- The red LED provides a visual warning.
- The buzzer produces an audible warning.
- The alert pulse interval changes according to the measured distance.

The closer the object, the shorter the pulse interval and the faster the alert.

## 5. Serial Communication

The Arduino transmits two measurements:

- Servo angle in degrees.
- Measured distance in centimetres.

The data is transmitted in the format:

`angle,distance.`

This provides a basis for developing a graphical radar interface in a future version.

## 6. System Operation Summary

The complete process follows this sequence:

1. Position the ultrasonic sensor using the servo motor.
2. Trigger the ultrasonic sensor.
3. Receive the reflected ultrasonic signal.
4. Calculate the distance.
5. Check whether the object is within the alert range.
6. Activate or deactivate the LED and buzzer.
7. Transmit the angle and distance.
8. Repeat the process while scanning in both directions.
