
# Embedded C Journey

A hands-on learning journey focused on register-level
programming, microcontroller architecture, hardware
interfacing, and practical embedded systems development.

## Objectives

- Develop a strong foundation in Embedded C.
- Understand microcontroller registers and architecture.
- Implement hardware control without relying on Arduino GPIO APIs.
- Develop and test programs on physical hardware.
- Follow Git-based version control practices.

## Hardware and Development Tools

- Arduino Uno (ATmega328P)
- ESP32 DevKit V1 (for future exercises)
- Breadboard, LEDs, resistors and jumper wires
- Arduino IDE
- Visual Studio Code
- Wokwi
- Git and GitHub

## Learning Progress

### Day 01 - AVR Fundamentals

**Status: In Progress**

- [x] Fixed-width integer data types
- [x] Register configuration
- [x] Single LED blinking
- [x] Alternating LEDs
- [x] Bit shifting and masking
- [x] Three-bit binary counter
- [ ] Reading digital inputs
- [ ] Push buttons and internal pull-up resistors
- [ ] Button debouncing

## Day 01 Practicals

### 1. Fixed-Width Integer Data Types

Understanding uint8_t, uint16_t and uint32_t,
memory sizes and compile-time assertions.

[Source Code](day01_types.c)

### 2. Single LED Blinking

Control the built-in LED using direct manipulation
of DDRB and PORTB registers.

- AVR pin: PB5
- Arduino pin: D13
- Concepts: GPIO, bit setting, bit clearing and delays

[Source Code](day01_buit-in_led/day01_buit-in_led.ino)

| LED ON | LED OFF |
|---|---|
| ![LED ON](media/day01/single_led_on.jpg) | ![LED OFF](media/day01/single_led_off.jpg) |

### 3. Alternating LEDs

Control the built-in LED and an external LED
using direct register manipulation.

| LED | AVR Pin | Arduino Pin |
|---|---|---|
| Built-in LED | PB5 | D13 |
| External LED | PB0 | D8 |

[Source Code](day01_external_led/day01_external_led.ino)

| Built-in LED ON | External LED ON |
|---|---|
| ![Built-in LED ON](media/day01/alternating_builtin_on.jpg) | ![External LED ON](media/day01/alternating_external_on.jpg) |

### 4. Three-Bit Binary Counter

Implement a binary counter displaying values
from 0 to 7 using three LED outputs.

Concepts covered:

- Bit shifting
- Bit masking
- Bitwise AND, OR and NOT
- Register-level GPIO control
- Binary counting

| Binary Bit | AVR Pin | Arduino Pin |
|---|---|---|
| Bit 0 (LSB) | PB0 | D8 |
| Bit 1 | PB1 | D9 |
| Bit 2 (MSB) | PB5 | D13 |

[Source Code](day01_Bit_counter/day01_Bit_counter.ino)

#### Hardware Implementation

![Binary Counter](media/day01/binary_counter_hardware.jpg)

[Watch Hardware Demonstration](media/day01/binary_counter_demo.mp4)

## Hardware Testing

The completed LED practicals have been implemented
using a physical Arduino Uno and breadboard circuit.

## Author

Sushant Kharkate

Electronics and Computer Engineering Student

Modern College of Engineering, Pune

