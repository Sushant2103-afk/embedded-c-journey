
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

**Status: Completed**

**Completion Date:** 27 December 2026

- [x] Fixed-width integer data types
- [x] Register configuration
- [x] Single LED blinking
- [x] Alternating LEDs
- [x] Bit shifting and masking
- [x] Three-bit binary counter
- [x] Reading digital inputs
- [x] Push buttons and internal pull-up resistors
- [x] Button debouncing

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


### 5. Push Button Controlled Built-in LED

Control the built-in LED using a push button
and direct AVR register manipulation.

**Concepts covered:**

- GPIO input and output configuration
- Reading digital inputs using PINB
- Internal pull-up resistors
- Active-LOW input logic
- Bit masking

[Source Code](day01_Push_button_built-in_led/day01_Push_button_built-in_led.ino)

### 6. Push Button LED Toggle

Toggle the state of the built-in LED
using a push button.

**Concepts covered:**

- Button state detection
- Previous and current input states
- Edge detection
- Bitwise XOR
- LED state toggling

[Source Code](day01_Push_button_toggle_built-in_led/day01_Push_button_toggle_built-in_led.ino)

### 7. Push Button LED Toggle with Software Debouncing

Improve the push-button toggle implementation
by using software debouncing to reduce unintended
multiple triggers caused by mechanical switch bounce.

**Concepts covered:**

- Mechanical switch bouncing
- Software debouncing
- Reliable digital input processing
- Button state management

[Source Code](day01_Push_button_toggle_built-in_led_software_debouncing/day01_Push_button_toggle_built-in_led_software_debouncing.ino)

#### Hardware Implementation

The three push-button exercises use a shared
Arduino Uno and breadboard circuit.

| Built-in LED ON | Built-in LED OFF |
|---|---|
| ![LED ON](media/day01/push_button_led_on.jpg) | ![LED OFF](media/day01/push_button_led_off.jpg) |

### Day 01 Learning Outcomes

- Understanding fixed-width integer data types.
- Configuring GPIO through DDR registers.
- Controlling digital outputs through PORT registers.
- Reading digital inputs through PIN registers.
- Applying bitwise operations and bit masking.
- Implementing binary counters.
- Using internal pull-up resistors.
- Understanding edge detection and software debouncing.
- Testing embedded programs on physical hardware.
- Maintaining source code using Git and GitHub.



## Day 02 - Advanced GPIO Programming

**Date:** 28 December 2026
**Status: Completed**

**Completion Date:** 28 December 2026

### Learning Progress

- [x] Hardware-assisted GPIO toggling
- [x] AVR write-to-toggle mechanism
- [x] Multi-bit register manipulation
- [x] Bit shifting and masking
- [x] AVR `_BV()` macro
- [x] Modular GPIO programming
- [x] Masked register updates
- [x] Bitfield extraction
- [x] Multiple LED pattern controller
- [x] Multi-bit digital input reading
- [x] Two-button GPIO decoder

### 1. Hardware-Assisted LED Toggling

Implemented built-in LED blinking using the AVR
hardware GPIO write-to-toggle mechanism.

Writing a logic 1 to PINB5 toggles the corresponding
PORTB5 output latch.

#### Concepts Covered

- AVR PINB register
- GPIO output latch
- Hardware-assisted bit toggling
- Direct register manipulation
- Blocking software delays

#### Configuration

| Parameter | Value |
|---|---|
| Microcontroller | ATmega328P |
| AVR Pin | PB5 |
| Arduino Pin | D13 |
| Toggle Interval | 500 ms |
| Blink Period | Approximately 1 second |
| Blink Frequency | Approximately 1 Hz |

The GPIO hardware performs the output toggle,
while timing is controlled using `_delay_ms()`.

No hardware timer peripheral is used.

[Source Code](day02_01_hardware_led_toggle/day02_01_hardware_led_toggle.ino)

### 2. Multiple LED Pattern Controller

Implemented a reusable three-LED pattern controller
using direct AVR register manipulation.

#### Concepts Covered

- AVR `_BV()` macro
- Multi-bit masking
- Macro definitions
- Bitwise AND, OR and NOT operations
- Modular programming using functions
- Preserving unrelated register bits
- Reusable GPIO control logic

#### Pin Configuration

| LED Output | AVR Pin | Arduino Pin |
|---|---|---|
| LED 1 | PB0 | D8 |
| LED 2 | PB1 | D9 |
| LED 3 | PB2 | D10 |

#### Masked Register Update

```c
#define LED_MASK (_BV(PB0) | _BV(PB1) | _BV(PB2))

void setPattern(uint8_t pattern)
{
    PORTB = (PORTB & ~LED_MASK) | (pattern & LED_MASK);
}
```

This operation updates the three selected GPIO bits
without modifying unrelated PORTB bits.

#### LED Pattern Sequence

| Pattern | Binary | Output |
|---|---|---|
| 1 | 001 | LED 1 ON |
| 2 | 010 | LED 2 ON |
| 4 | 100 | LED 3 ON |
| 7 | 111 | All LEDs ON |
| 0 | 000 | All LEDs OFF |

Each pattern is maintained for approximately 500 ms,
and the sequence repeats continuously.

[Source Code](day02_02_led_pattern/day02_02_led_pattern.ino)

#### Hardware Implementation

![LED Pattern Controller](media/day02/led_pattern_hardware.jpg)

[Watch Hardware Demonstration](media/day02/led_pattern_dem.mp4)


### 3. Two-Button GPIO Decoder

Implemented a two-button input decoder that controls
three LED outputs based on four possible input
combinations using direct AVR register manipulation.

#### Concepts Covered

- Multi-bit digital input reading
- Internal pull-up resistors
- Active-LOW input logic
- Bit shifting and masking
- Input inversion
- Switch-case based input decoding
- Reusable LED pattern control functions

#### Pin Configuration

| Component | AVR Pin | Arduino Pin |
|---|---|---|
| Button 1 | PD2 | D2 |
| Button 2 | PD3 | D3 |
| LED 1 | PB0 | D8 |
| LED 2 | PB1 | D9 |
| LED 3 | PB2 | D10 |

#### Input Decoding Logic

```c
uint8_t buttons = ((uint8_t)~PIND >> 2) & 0x03;
```

The input register is inverted to convert active-LOW
button signals into active-HIGH logical values.

The required bits are extracted using right shifting
and bit masking.

#### Truth Table

| Button 1 | Button 2 | Decoded Value | LED Pattern |
|---|---|---|---|
| Released | Released | 0 | 000 |
| Pressed | Released | 1 | 001 |
| Released | Pressed | 2 | 010 |
| Pressed | Pressed | 3 | 111 |

[Source Code](day02_03_button_decoder/day02_03_button_decoder.ino)

#### Hardware Implementation

![Two-Button GPIO Decoder](media/day02/button_decoder_hardware.jpg)

The circuit was implemented on a physical Arduino Uno
using two push buttons and three external LEDs.


### Day 02 Learning Outcomes

- Implemented hardware-assisted GPIO toggling.
- Manipulated multiple register bits using masks.
- Used macros and reusable functions.
- Preserved unrelated register bits.
- Extracted and decoded multi-bit digital inputs.
- Implemented a multiple LED pattern controller.
- Implemented a two-button GPIO decoder.
- Tested GPIO applications on physical hardware.



## Day 03 - Pointers, Structures and Reusable LED Drivers

**Date:** 30 December 2026
**Status:** Completed
**Practical Completion Date:** 30 December 2026
**Assessment Completion Date:** 31 December 2026
**Final Assessment:** 27/30 (90%) — Passed

### Learning Progress

- [x] Pointers and pointer arithmetic
- [x] Array traversal through pointers
- [x] Memory-mapped register access
- [x] `volatile` and `const` qualifiers
- [x] Structures and structure pointers
- [x] Reusable hardware drivers
- [x] Final assessment

### 1. Pointer-Based Built-in LED Blink

Use pointers to the memory-mapped DDRB and PORTB registers
to blink the Arduino Uno built-in LED on PB5 (D13).
The register pointers are `volatile` because they access hardware.

[Practical Folder](day03_01_pointer_blink/) · [Source Code](day03_01_pointer_blink/day03_01_pointer_blink.ino)

#### Hardware Reference

![Arduino Uno built-in LED hardware reference](media/day03/pointer_blink_hardware.jpg)

### 2. Pointer-Based LED Patterns

Traverse a `const` pattern array with pointer arithmetic and
display the values on three external LEDs connected to PB0-PB2
(D8-D10).

[Practical Folder](day03_02_pointer_patterns/) · [Source Code](day03_02_pointer_patterns/day03_02_pointer_patterns.ino)

#### Hardware Reference

![Three external LED hardware reference](media/day03/pointer_led_patterns_hardware.jpg)

### 3. Reusable LED Driver

Define an LED structure with register pointers and a pin number.
Pass structure pointers to reusable initialization, on and off
functions, then traverse an array of three LEDs on PB0-PB2
(D8-D10).

[Practical Folder](day03_03_led_driver/) · [Source Code](day03_03_led_driver/day03_03_led_driver.ino)

#### Hardware Reference

The driver uses the same three-LED circuit shown above.

![Shared three external LED hardware reference](media/day03/pointer_led_patterns_hardware.jpg)

The Day 03 photographs are reused hardware references from
previous days: the built-in LED photograph is from Day 01 and
the three-LED circuit photograph is from Day 02. They are not
photographs captured during Day 03.

## Day 04 – Macros, Static Variables and Software Debouncing

**Status:** Completed
**Completion Date:** 1 January 2027
**Final Assessment:** Completed

### Topics Covered

- [x] Preprocessor macros and macro safety
- [x] SET_BIT, CLEAR_BIT, TOGGLE_BIT, READ_BIT and WRITE_BIT
- [x] Macro-based GPIO operations
- [x] Static local variables and variable lifetime
- [x] Static constant arrays
- [x] Persistent state between function calls
- [x] Counter-based software debouncing

### Practicals

1. [Macro-Based GPIO Control](./day04_01_gpio_macros/)
2. [Static LED Pattern Controller](./day04_02_static_patterns/)
3. [Counter-Based Button Debouncing](./day04_03_button_debounce/)

### Hardware Photographs

[Day 04 Hardware Setup](./media/day04/)

### Learning Outcomes

- Develop reusable bit manipulation macros.
- Maintain persistent state using static variables.
- Implement reliable button debouncing.
- Separate hardware control from application logic.
- Improve firmware readability and reusability.

## Hardware Testing

All hardware practicals from Day 01 to Day 04
were implemented and tested on a physical
Arduino Uno (ATmega328P).

Hardware photographs and demonstration media:

- [Day 01](media/day01/)
- [Day 02](media/day02/)
- [Day 03](media/day03/)
- [Day 04](media/day04/)

Day 03 uses hardware reference photographs
from previous days.

## Author

Sushant Kharkate

Electronics and Computer Engineering Student

Modern College of Engineering, Pune

