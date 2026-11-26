# Project 3: RGB LED Wizard

**Status:** In progress
**Spec:** [OPS Project 3](https://ieee.ics.uci.edu/ops-program/project_3.html)

First microcontroller project: programming a WeAct Studio ESP32-C3 in the Arduino IDE to cover digital output, PWM, and analog input (ADC).

| Checkpoint | What it does | Status | Completed |
|------------|--------------|--------|-----------|
| 1. LED Blinker (Schematic A) | External LED blinks once per second; state logged over serial | Complete | Nov 26, 2026 |
| 2. LED Dimmer (Schematic B) | Potentiometer sets LED brightness from 0% to 100% | In progress | |
| 3. RGB LED Dimmer (Schematic C) | Three potentiometers mix any color on a common-cathode RGB LED | Not started | |

Schematics were provided by OPS. Sketches are my own.

## Code

- [`checkpoint1_blinker/`](checkpoint1_blinker/checkpoint1_blinker.ino)

Each sketch lives in a folder with the same name, as the Arduino IDE requires.

## Toolchain

- Arduino IDE 2.x with the **esp32 by Espressif Systems** core, from `https://espressif.github.io/arduino-esp32/package_esp32_index.json`
- Board: **WeAct Studio ESP32C3**, with **USB CDC On Boot** enabled so `Serial` prints over USB
- Port on macOS: `/dev/cu.usbmodem…` (native USB, no driver needed)
- If an upload won't connect: hold BOOT, tap EN, release BOOT, then upload. Press EN afterward to run the new sketch.
