# 🐟 Smart Aquarium Light & Fish Feeder  
### Automatic Sunrise & Sunset Simulation

An Arduino-based smart aquarium automation system that controls **aquarium lighting** and **fish feeding** using a real-time clock (RTC).

This project simulates **natural sunrise and sunset cycles**, provides **daytime lighting**, and performs **automatic fish feeding** at scheduled times.

---

## ✨ Features

- 🌅 **Automatic Sunrise Simulation**
  - Lights gradually turn ON between **08:00 – 09:00**
- 🌞 **Daylight Mode**
  - Full brightness between **09:00 – 21:00**
- 🌇 **Automatic Sunset Simulation**
  - Lights gradually turn OFF between **21:00 – 24:00**
- 🌙 **Night Mode**
  - Lights completely OFF between **00:00 – 08:00**
- 🕒 **RTC-based Scheduling (DS3231)**
  - Accurate timekeeping even after power loss
- 🐠 **Automatic Fish Feeder**
  - Feeds fish **3 times a day**
  - Each feeding rotates the servo **2 times**
  - Prevents multiple feedings within the same time window
- 🔌 **Safe Power Design**
  - 12V main power supply
  - DC-DC buck converter for stable 5V logic & servo power
- 🖥 **Serial Monitor Feedback**
  - Current time
  - Light brightness level
  - Feeding activity logs

---

## 🌅🌇 Sunrise & Sunset Logic

The lighting system mimics natural daylight conditions:

| Time Range | Lighting Behavior |
|-----------|------------------|
| 08:00 – 09:00 | **Sunrise** (lights gradually turn ON) |
| 09:00 – 21:00 | **Daylight** (full brightness) |
| 21:00 – 24:00 | **Sunset** (lights gradually turn OFF) |
| 00:00 – 08:00 | **Night** (lights OFF) |

This helps reduce stress for fish and supports a more natural aquarium environment.

---

## 🐠 Feeding Schedule

Fish are fed **three times per day**, with controlled portions.

| Time | Action |
|------|--------|
| Morning | Servo rotates twice |
| Noon | Servo rotates twice |
| Evening | Servo rotates twice |

Each feeding cycle:
- Servo rotates to **180°**
- Waits briefly
- Returns to **0°**
- Repeats **2 times**

---

## 🔧 Hardware Components

- Arduino Uno / Nano  
- DS3231 RTC module  
- Servo motor (SG90 / MG90S or similar)  
- MOSFET module (active-low logic)  
- 12V power supply  
- LM2596 DC-DC buck converter  
- Aquarium LED lighting  

---

## 🧠 System Overview

- RTC module keeps accurate time
- Arduino calculates:
  - Sunrise & sunset brightness
  - Day/night transitions
  - Feeding times
- MOSFET controls LED power using PWM
- Servo motor dispenses food mechanically
- System resumes normal operation after power loss

---

## 🛠 Customization

You can easily modify:
- Sunrise & sunset times
- Daylight duration
- Feeding times
- Servo angles & feeding amount

All values are defined clearly in the source code.

---

## 📸 Project Photos

Project photos and wiring diagrams will be added at the end of this repository.

---

## ⚠️ Important Notes

- Servo motor **must be powered from a stable 5V source**
- All components must share a **common GND**
- Do **not** power the servo directly from USB
- Use an external DC-DC converter for reliability

---

## 🚀 Future Improvements

- LCD / OLED display
- Manual feed button
- EEPROM-based feeding memory
- Wi-Fi / ESP integration
- Mobile app control

---
## Photos
---![WhatsApp Image 2026-02-08 at 16 27 39 (2)](https://github.com/user-attachments/assets/653718ef-3cd0-4795-989f-6ca0d1dd6676)
![WhatsApp Image 2026-02-08 at 16 27 39 (3)](https://github.com/user-attachments/assets/09863b22-fbab-478f-8c34-dece43c49501)
![WhatsApp Image 2026-02-08 at 16 27 39 (4)](https://github.com/user-attachments/assets/393f00cd-4602-4cd3-a50e-a671fe99a604)
![WhatsApp Image 2026-02-08 at 16 27 39 (5)](https://github.com/user-attachments/assets/dc7ef80b-c086-4b63-a967-362c715031b3)
![WhatsApp Image 2026-02-08 at 16 27 39 (6)](https://github.com/user-attachments/assets/5d5f9141-8882-4df7-9d80-1e2c82d33e9a)
![WhatsApp Image 2026-02-08 at 16 27 39](https://github.com/user-attachments/assets/269aff98-868e-4b80-9f52-58f8ecde78e3)
![WhatsApp Image 2026-02-08 at 16 27 39 (1)](https://github.com/user-attachments/assets/eb161c8e-b413-4cd7-aa8d-b1f42f45e3c9)


## 📜 License

MIT License – free to use, modify, and distribute.
## 👤 Author

Developed by myself.
Contributions and suggestions are welcome.
