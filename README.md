# Smart Basketball Hoop

## Overview

The Smart Basketball Hoop is an embedded system designed to automatically detect and classify basketball shots, track player scores, and provide real-time visual feedback through an LED matrix display. The system uses an STM32 microcontroller, a time-of-flight (ToF) sensor, and an accelerometer to detect made and missed shots.

## Features

- Automatic detection of made and missed shots involving the rim.
- Real-time score and attempt tracking.
- Three selectable game modes.
- RGB LED matrix display with scrolling text.
- Interrupt-driven sensor and button interfaces.
- Non-blocking state machine architecture.
- PWM and DMA-based LED communication.

## Hardware

| Component | Purpose |
|---|---|
| STM32L476RG | Main microcontroller |
| LIS3DH (Accelerometer) | Rim impact detection |
| VL53L1X (Time of Flight Sensor) | Basketball detection through the hoop |
| WS2812 LED Matrix (22 × 9) | Scoreboard and visual feedback |
| Push Button | Game selection and navigation |
| Custom PCB | Hardware integration and power distribution |

## Game Modes

- **Shoot Around:** Tracks the number of made shots and total detected attempts.
- **PIG:** A two-player game in which players receive letters for missing shots while under pressure. The first player to receive all three letters loses.
- **Challenge:** A 25-shot challenge that displays each shot result using green and red LEDs and presents the final score upon completion.

## Software Structure

The firmware is written in C using STM32CubeIDE and the STM32 HAL library.

| File | Description |
|---|---|
| `main.c` | Hardware initialization and main application loop |
| `game_manager.c` | Game selection and transitions |
| `game_mode.c` | Individual game mode state machines |
| `shot_classification.c` | Classification of made and missed shots |
| `impact_detect.c` | Rim impact event processing |
| `make_detect.c` | Basketball detection event processing |
| `lis3dh.c` | Accelerometer driver |
| `VL53L1X_api.c` | ToF sensor API |
| `vl53l1_platform.c` | ToF sensor I2C communication |
| `matrix.c` | Text rendering, scrolling, and scoreboard control |
| `ws2812.c` | LED data encoding and DMA transmission |
| `user_button.c` | Button interrupt handling and debouncing |

## Software Architecture

The firmware uses a non-blocking architecture to maintain system responsiveness. Hardware interrupts notify the application of sensor and button events, while state machines manage shot classification, gameplay, display animations, and LED transmission.

The main application loop continuously services the game manager, matrix display, and WS2812 driver.

## Communication Interfaces

- **I2C:** Communication with the LIS3DH and VL53L1X sensors.
- **GPIO/EXTI:** Sensor interrupts and user button input.
- **PWM/DMA:** WS2812 LED matrix communication.
- **SWD:** Microcontroller programming and debugging.

## Operation

Upon startup, the system initializes the hardware and enters the game selection menu. Pressing the user button cycles through the available game modes. After the selection timeout expires and the menu animation finishes, the selected game begins.

Pressing the button during gameplay returns the system to the game selection menu.

## Known Limitations

- Airballs that do not contact the rim or pass through the net cannot be detected.
- Shot detection accuracy depends on sensor placement and environmental conditions.
- The numerical scoreboard is limited to two digits per value.

## Development

Developed as a senior capstone project at the University of Maine, Department of Electrical and Computer Engineering, during the 2026–2027 academic year.
