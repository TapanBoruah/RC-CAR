# 🚗 ESP32 FlySky RC Car using BTS7960

This project is a **high-power RC car** controlled using a **FlySky FS-i6 transmitter** and an **ESP32 microcontroller**.  
The car uses **high-torque Johnson motors** driven by the **BTS7960 motor driver**, which can handle high current loads required for robotic rover applications.

The ESP32 reads PWM signals from the FlySky receiver and converts them into motor control signals for differential drive.

This setup is suitable for **RC rovers, robotics competitions, sand rovers, and outdoor robotic vehicles**.

---

# ⚙️ Features

- 📡 FlySky RC control
- ⚡ High power motor driver (BTS7960)
- 🧠 ESP32 based control
- 🚙 Differential drive system
- 🔋 Battery powered rover platform
- 🛠 Suitable for robotics competitions and research projects

---

# 🧰 Components Used

| Component | Description |
|-----------|-------------|
| ESP32 | Main microcontroller |
| FlySky FS-i6 Transmitter | Remote controller |
| FlySky Receiver | PWM signal output |
| BTS7960 Motor Driver | High current motor driver |
| Johnson DC Motors | High torque motors |
| Wheels | Off-road rover wheels |
| Li-Po / Li-Ion Battery | Power supply |
| RC Chassis | Vehicle body |

---

# 🔌 Hardware Connections

## Receiver → ESP32

| Receiver Channel | Function | ESP32 Pin |
|---|---|---|
| CH1 | Steering | GPIO34 |
| CH2 | Throttle | GPIO35 |
| VCC | Power | 5V |
| GND | Ground | GND |

---

## ESP32 → BTS7960

| BTS7960 Pin | ESP32 Pin |
|---|---|
| RPWM | GPIO26 |
| LPWM | GPIO27 |
| R_EN | GPIO14 |
| L_EN | GPIO12 |
| VCC | 5V |
| GND | GND |

Motor terminals connect to **BTS7960 OUT+ and OUT-**.

---

# 🧠 Working Principle

1. The FlySky transmitter sends control signals.
2. The receiver outputs PWM signals for throttle and steering.
3. The ESP32 reads the PWM pulse width.
4. Based on joystick position, the ESP32 controls the motors:
   - Forward
   - Backward
   - Left turn
   - Right turn
5. The BTS7960 motor driver powers the Johnson motors accordingly.

---

# 📂 Project Structure

---│
├── rccar.ino
├── README.md
└── images
└── videos

# ▶️ How to Run

1. Install Arduino IDE
2. Install ESP32 board package
3. Connect ESP32 via USB
4. Upload the `rccar.ino` code
5. Bind FlySky transmitter with receiver
6. Power the rover using a battery
7. Control the rover using the FlySky controller

---

# 📡 Control Mapping

| Joystick | Action |
|--------|--------|
| Up | Forward |
| Down | Reverse |
| Left | Turn Left |
| Right | Turn Right |

---

# 🚀 Applications

- Robotics competitions
- Sand rover robots
- RC robotic platforms
- Autonomous robotics research
- Outdoor robotic vehicles

---

# 👨‍💻 Author

**Tapan Boruah**