# Arduino Projects

My hands-on projects while learning embedded systems, starting from the basics.

## 1. 4-bit Binary Counter

Counts from 0 to 15 and shows each number in binary on four LEDs, then starts again.

**Code:** [binary_counter_4bit](binary_counter_4bit)

<!-- Drag your video or photo here -->

### Parts

- Arduino Uno
- 4 LEDs
- 4 resistors (same value)
- Breadboard and jumper wires

### Wiring

Each LED has its own resistor in series between its pin and GND.

| Pin | Bit value |
|-----|-----------|
| 13  | 8 |
| 12  | 4 |
| 11  | 2 |
| 10  | 1 |

### How it works

A `for` loop counts `i` from 0 to 15. For each number, the program works out every bit using division and remainder:

| Pin | Test for ON |
|-----|-------------|
| 10  | `i % 2 == 1` |
| 11  | `(i / 2) % 2 == 1` |
| 12  | `(i / 4) % 2 == 1` |
| 13  | `(i / 8) % 2 == 1` |

Integer division drops the decimal part, so each division by 2 removes the last binary digit. The remainder then shows whether the next digit is 0 or 1.

Example for `i = 13`: the LEDs show `1101`, because 8 + 4 + 1 = 13.

Each number stays on for 1.5 seconds, so a full count takes 24 seconds.

### Problems I solved

**One LED was dimmer than the others.** All four resistors had the same value, so I inspected the circuit and found that the legs of two resistors were touching. This joined two separate circuits. After I separated the legs, all four LEDs had the same brightness.

**The count was too fast to see.** I had put `delay()` after the `for` loop, so it ran only once per full count. Moving it inside the loop made every number visible.

### What I learned

- How to control several output pins
- How to get binary digits with `/` and `%`
- Why the position of `delay()` matters
- To check the physical circuit as well as the code when debugging

## Author

Rahman Fahimur, Computer Science and Engineering, Sejong University
