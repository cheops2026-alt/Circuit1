# Ultrasonic Distance Measurement with Bluetooth (Arduino)

This project uses **two ultrasonic sensors** connected to an **Arduino**
to measure distances and send the readings to a **Bluetooth device**
such as a smartphone or computer.

The system continuously measures the distance from both sensors and
sends the values through:

-   Serial Monitor (USB)
-   Bluetooth module (HC-05 / HC-06)

This allows the data to be monitored wirelessly using mobile
applications like Serial Bluetooth Terminal.

------------------------------------------------------------------------

# Features

-   Measure distance using **2 ultrasonic sensors**
-   Send data through **Bluetooth**
-   Display readings on **Arduino Serial Monitor**
-   Update measurements every **0.5 seconds**
-   Simple and lightweight Arduino code

------------------------------------------------------------------------

# Hardware Requirements

-   Arduino Uno (or compatible board)
-   2 × Ultrasonic Sensors (HC-SR04)
-   1 × Bluetooth Module (HC-05 or HC-06)
-   Jumper wires
-   Breadboard (optional)

------------------------------------------------------------------------

# Pin Configuration

  Component                    Arduino Pin
  ---------------------------- -------------
  Ultrasonic Sensor 1 - Trig   3
  Ultrasonic Sensor 1 - Echo   4
  Ultrasonic Sensor 2 - Trig   5
  Ultrasonic Sensor 2 - Echo   6
  Bluetooth RX                 10
  Bluetooth TX                 11

Note: `SoftwareSerial` is used for Bluetooth communication.

------------------------------------------------------------------------

# How It Works

1.  The Arduino sends a trigger signal to each ultrasonic sensor.
2.  The sensor emits an ultrasonic wave and waits for the echo.
3.  The return time of the echo is measured.
4.  Distance is calculated using the formula:

Distance = (Time × Speed of Sound) / 2

The calculated distances are then sent to:

-   Serial Monitor
-   Bluetooth device

------------------------------------------------------------------------

# Example Output

Serial Monitor output:

    Height: 25.3 cm  curve: 18.7 cm
    Height: 24.9 cm  curve: 18.5 cm

Bluetooth output:

    Height:25.3cm Curve:18.7cm
    Height:24.9cm Curve:18.5cm

------------------------------------------------------------------------

# Bluetooth Setup

1.  Connect the HC-05 / HC-06 module.
2.  Pair it with your phone.
3.  Open a Bluetooth terminal app (like Serial Bluetooth Terminal).
4.  Connect using **baud rate 9600**.
5.  Distance data will begin streaming automatically.

------------------------------------------------------------------------

# Code Overview

Main components of the code:

-   `SoftwareSerial` for Bluetooth communication
-   Ultrasonic trigger and echo control
-   Distance calculation
-   Serial and Bluetooth data transmission

The loop continuously reads sensor values and sends them every **500
ms**.

------------------------------------------------------------------------

# Possible Improvements

-   Add an **LCD or OLED display**
-   Send data to a **mobile app**
-   Store measurements on an **SD card**
-   Add **more sensors for wider coverage**
-   Integrate with **IoT platforms**
