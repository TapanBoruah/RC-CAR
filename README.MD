# 🚗 ESP32 RC Rover (FlySky + BTS7960)

A **high-torque RC rover** driven by Johnson DC motors through BTS7960 high-current motor drivers. An **ESP32** reads the throttle and steering channels from a **FlySky FS-i6** receiver and turns them into differential-drive (tank-style) motor commands.

Built as a rugged base for robotics competitions, sand rovers and outdoor robot vehicles.

---

## 📸 Demo

> Photos of the rover and a driving video will be added here.

<!-- ![Rover](docs/rover.jpg) -->

---

## ⚙️ Features

- 📡 FlySky FS-i6 radio control (2 channels: throttle + steering)
- 🧠 ESP32 reads receiver PWM pulses with `pulseIn()`
- ⚡ BTS7960 drivers handle the high current of Johnson motors
- 🚙 Differential drive: forward, reverse, and spin turns left and right
- 🎚️ Dead-band around stick centre (1400–1600 µs), so the rover stops when the sticks are released
- 🖥️ Live throttle and steering readings on the serial monitor (115200 baud)

---

## 🧰 Components

| Component | Purpose |
|---|---|
| ESP32 dev board | Main controller |
| FlySky FS-i6 transmitter + receiver | Radio control |
| BTS7960 motor driver(s) | High-current motor control |
| Johnson DC gear motors | High-torque drive |
| Off-road wheels + chassis | Body |
| Li-ion / Li-Po battery (12 V–24 V) | Main power |
| Buck converter (set to 5 V) | Powers the ESP32 and receiver |

---

## 🔌 Wiring

Pin numbers match `rccar.ino`. For full power wiring, see [WIRING.md](WIRING.md).

**Receiver → ESP32**

| Receiver | Function | ESP32 pin |
|---|---|---|
| CH1 | Steering | GPIO34 |
| CH2 | Throttle | GPIO35 |
| VCC / GND | 5 V from buck converter | – |

**ESP32 → motor drivers**

| ESP32 pin | Code name | Drives |
|---|---|---|
| GPIO26 | `IN1` | Left side, forward |
| GPIO27 | `IN2` | Left side, reverse |
| GPIO14 | `IN3` | Right side, forward |
| GPIO12 | `IN4` | Right side, reverse |

> GPIO12 is an ESP32 strapping pin. If the board fails to boot with the driver connected, move `IN4` to a different GPIO and update the code.

⚠️ All grounds must be shared. Power the BTS7960 straight from the battery, use thick wires for motor power, and set the buck converter to 5 V **before** connecting the ESP32.

---

## 🧠 How it works

```
FlySky FS-i6 ──radio──► Receiver ──PWM (1000–2000 µs)──► ESP32 ──► BTS7960 ──► Johnson motors
```

| Signal | Pulse width | Action |
|---|---|---|
| Throttle (CH2) | > 1600 µs | Forward |
| Throttle (CH2) | < 1400 µs | Reverse |
| Throttle (CH2) | 1400–1600 µs | Stop |
| Steering (CH1) | > 1600 µs | Spin right (overrides throttle) |
| Steering (CH1) | < 1400 µs | Spin left (overrides throttle) |

---

## ▶️ Build and run

1. Install the Arduino IDE and the **ESP32 board package**.
2. Open `rccar.ino`, select your ESP32 board and port, and upload.
3. Bind the FS-i6 transmitter to the receiver.
4. Power the rover from the battery and drive it with the sticks.
5. Open the serial monitor at 115200 baud to check the pulse readings.

---

## 🚀 Future work

- Proportional speed control with ESP32 PWM (`ledcWrite`) instead of on/off
- Smooth mixing of throttle and steering for curved turns
- Fail-safe: stop the motors if the receiver signal is lost
- Battery voltage monitoring

---

## 👤 Author

**Tapan Boruah**, Mechanical Engineering, NIT Arunachal Pradesh · [GitHub](https://github.com/TapanBoruah) · [Portfolio](https://tapanboruah.vercel.app)
