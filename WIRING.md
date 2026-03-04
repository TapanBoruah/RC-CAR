## 🔌 Wiring Diagram

The RC car uses a **BTS7960 motor driver**, **ESP32 microcontroller**, **FlySky receiver**, and a **buck converter** to step down the battery voltage.

The battery powers the motor driver directly, while the buck converter provides a stable **5V supply** for the ESP32 and receiver.

---

## ⚡ Power Distribution
Battery (12V / 24V)
│
├── BTS7960 Motor Driver (Motor Power)
│
└── Buck Converter
│
├── ESP32 (5V / VIN)
└── FlySky Receiver (5V)


---

## 🔗 ESP32 → BTS7960 Connections

| BTS7960 Pin | ESP32 Pin |
|-------------|-----------|
| RPWM | GPIO26 |
| LPWM | GPIO27 |
| R_EN | GPIO14 |
| L_EN | GPIO12 |
| VCC | 5V |
| GND | GND |

Motor terminals connect to **BTS7960 Motor Output**.

---

## 📡 FlySky Receiver → ESP32

| Receiver Channel | Function | ESP32 Pin |
|------------------|----------|-----------|
| CH1 | Steering | GPIO34 |
| CH2 | Throttle | GPIO35 |
| VCC | 5V (from Buck Converter) |
| GND | GND |

---

## 🔋 Buck Converter Connections

| Buck Converter Pin | Connection |
|--------------------|------------|
| IN+ | Battery Positive |
| IN- | Battery Ground |
| OUT+ | 5V to ESP32 VIN & Receiver |
| OUT- | Common Ground |

⚠️ **Important:**  
Adjust the buck converter output to **5V before connecting to ESP32**.

---

## 🧠 System Overview
FlySky Transmitter
│
▼
FlySky Receiver
│ PWM Signals
▼
ESP32 Microcontroller
│ Control Signals
▼
BTS7960 Motor Driver
│
▼
Johnson Motors


---

## ⚠️ Notes

- Ensure **all components share a common ground**.
- Set the **buck converter output to exactly 5V** before connecting electronics.
- Power the **BTS7960 directly from the battery** for maximum motor performance.
- Use **thicker wires** for motor power connections to handle high current.
