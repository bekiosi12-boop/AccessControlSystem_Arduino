Overview
An embedded security system using Arduino Uno. It authenticates users via a 4x4 keypad and controls a physical lock through a servo motor.

Hardware Components

Arduino Uno

4x4 Matrix Keypad

16x2 LCD with I2C module

SG90 Servo Motor

Red and Green LEDs

Piezo Buzzer

220 Ohm Resistors

Core Logic

Input: Reads characters from the keypad.

Validation: Compares input string with a predefined 4-digit master code.

Output:

If correct: Green LED on, Servo rotates 90 degrees, LCD shows "Correct".

If incorrect: Red LED on, Buzzer sounds, LCD shows "Wrong".

Simulation and Version Control

Developed and tested in Autodesk Tinkercad.

Source code managed and hosted on GitHub to comply with version control requirements.

Technical Highlights for Review

Uses I2C communication for the display to minimize wiring.

Implements the Keypad.h library for efficient row/column scanning.

Features automatic system reset and re-locking after a 3-second delay.
