# Arduino Ultrasonic Radar

An ultrasonic radar system built with an **Arduino**, an **HC-SR04** ultrasonic sensor mounted on a **servo motor**, and a real-time **Processing** visualisation that renders detections like a radar sweep.

The servo scans 0–180° while the sensor measures object distance at each angle. Angle/distance pairs stream to the computer over serial and are plotted on a radar-style display.

## How it works

- `firmware/radar_mpmc.ino` — Arduino firmware: servo sweep, HC-SR04 trigger/echo timing, median-of-3 distance filtering for stable readings, serial output of `angle,distance.` frames at 9600 baud
- `processing/radar_visualisation.pde` — Processing sketch: reads the serial stream and draws the sweeping radar display with fading trails and detected-object markers

## Hardware

- Arduino board
- HC-SR04 ultrasonic sensor (trig pin 10, echo pin 11)
- Servo motor (pin 12) for angular scanning

## Documentation

`docs/project-report.docx` — course project report: system design, implementation and results.

## Skills demonstrated

Embedded C / Arduino · ultrasonic ranging · servo motor control · serial communication protocol · sensor data filtering · real-time data visualisation

*Chandra Sekhar Karri, ECE, IIT Bhubaneswar*
