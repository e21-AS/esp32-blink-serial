# esp32-blink-serial

My first ESP32 project on Windows 11.

## What it does

A program running on an ESP32 board:
- blinks the onboard LED,
- prints an increasing packet counter to the serial port every second,
- showing basic telemetry (packets flow).

## Hardware

- ESP32 DevKit (ESP-WROOM-32 module),
- microUSB cable (data-capable).

## Software

- Arduino IDE (v. 2.3.10),
- additional board manager URL for Arduino IDE: https://espressif.github.io/arduino-esp32/package_esp32_index.json.

## How to run

1. Install the **esp32** board package in the Arduino IDE (Boards Manager).
2. Select board **ESP32 Dev Module** and the correct COM port.
3. Upload `esp32_blink_serial.ino`.
4. Open the Serial Monitor and set it to **115200 baud**.

You should see the LED blinking and `packet #1, #2, #3...` in the monitor.

## Troubleshooting

- port unavailable: check the USB-UART driver in `Device Manager` and install the correct one: `CP210x (Silicon Labs)` or `CH340`, depending on your board.
- serial monitor shows no data: check the baud rate setting. For this project it is set 115200.

## What I learned

- setting up the Arduino IDE and ESP32 board support,
- uploading a program to a microcontroller over USB,
- the core workflow: edit → upload → observe,
- reading data from the board over the serial port.
