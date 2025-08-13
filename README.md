# nRF52832 BLE Button Signal Program

This project implements a Nordic UART Service (NUS) example on an nRF52 series device, where:
- BLE is used to send/receive data wirelessly via the Nordic UART Service.
- A physical button (on pin **Pin15**) sends `"Hello World"` to the connected BLE central when pressed.
- The system supports LEDs, logging, and power management for a complete BLE application.
---

## 📌 Features
- **BLE Nordic UART Service (NUS)** for data exchange.
- **Button-triggered data sending** (`"Hello World"` message).
- **UART RX/TX forwarding** between BLE and serial.
- **Naming** as `Nordic_UART` device.
- **Debouncing** using software delay.
---

## 🛠 Requirements
- **Hardware:**
  - nRF52 DK (e.g., nRF52832) or compatible board.
  - Button connected to **P0.15** (with pull-up).
  - LED indicators (onboard).
- **Software:**
  - [Segger Embedded Studio](https://www.segger.com/products/development-tools/embedded-studio/) or other ARM GCC-based IDE such as Keil.
  - nRF Command Line Tools for flashing.
  - Nordic SoftDevice **S132** (BLE stack).
---

## 📂 Project Structure
- main.c: main application logic
- key.c/key.h: under `/data`, Handle button and BLE messages

##  Run the Program
- Open the project under `pca10040/s132/ses` with SEGGER EMBEDDED STUDIO, include the path of the folder that includes key.c/key.h.
- Then run the project
- [Here](https://docs.google.com/document/d/1lTUt5Yjf2Yp-YE2Z2RRcVqImZYXdR5DyVF6QYXgKK2o/edit?tab=t.0) are the solutions to all the errors I encountered. Please take a look at them if you find any errors.

## Output files
- You can also flash my output direction to your chip under `pca10040/s132/ses/Output/Debug/Exe`
  
