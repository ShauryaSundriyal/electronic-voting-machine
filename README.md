# Electronic Voting Machine (EVM)

**Digital Electronics Group Project**

## 1. Project Overview

The Electronic Voting Machine is a digital electronics project designed to record and display votes electronically using digital counter ICs.

The system supports four candidates. Each candidate has a dedicated push button, counter IC and seven-segment display to show the total votes received.

## 2. Objectives

- Understand the practical application of digital counters.
- Implement vote counting using CD4026 ICs.
- Display numerical values using seven-segment displays.
- Understand clock pulses and reset operations.
- Develop a simple working digital electronics prototype.

## 3. Components Required

| Component | Quantity |
|---|---:|
| CD4026 Counter IC | 4 |
| Common-Cathode Seven-Segment Display | 4 |
| Push Buttons | 5 |
| 330Ω Resistors | Approx. 28 |
| Breadboard | 2–3 |
| Jumper Wires | As required |
| Regulated 5V Power Supply | 1 |

**Note:** A proper button-debouncing arrangement is required for reliable counting. Component values and connections will be finalized during circuit testing.

## 4. Working Principle

1. Each candidate is assigned an individual push button.
2. Pressing a button generates a clock pulse.
3. The corresponding CD4026 counter increments by one.
4. The seven-segment display immediately updates the vote count.
5. A common reset button resets all four counters.

## 5. Digital Electronics Concepts Used

- Digital Counters
- Clock Pulses
- Seven-Segment Displays
- Digital Signal Processing
- Reset Logic

## 6. Applications

- Demonstration of electronic voting systems.
- Understanding digital counting mechanisms.
- Learning practical applications of digital logic ICs.

## 7. Project Status

Currently under development.

## 8. Team Members

- Member 1: Shaurya Sundriyal
- Member 2: Parneet Tyagi
- Member 3: Adarsh Rai
- Member 4: Manish 

## 9. Future Improvements

- Multi-digit vote counting.
- Automatic winner detection.
- Voting authorization system.
- Improved voting security.

## 10. Disclaimer

This project is an educational prototype developed for learning digital electronics. It is not intended for real-world elections.
