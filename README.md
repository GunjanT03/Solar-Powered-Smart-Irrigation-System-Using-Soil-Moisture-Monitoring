# 🌱 Solar-Powered Smart Irrigation System

## 📌 Project Overview

The **Solar-Powered Smart Irrigation System** is an embedded systems project designed to automate irrigation using renewable solar energy. The system continuously monitors soil moisture using an FC-28 soil moisture sensor and automatically controls a 12V DC water pump through a relay module.

A solar panel charges a rechargeable battery using a solar charge controller. The stored energy powers the Arduino-based control system through an LM2596 buck converter, enabling reliable off-grid operation.

The system displays real-time soil moisture percentage and pump status on a 16×2 I2C LCD, providing an efficient and sustainable irrigation solution.

---

# 🎯 Objectives

* Automate irrigation based on soil moisture.
* Reduce water wastage.
* Utilize renewable solar energy.
* Minimize manual intervention.
* Improve irrigation efficiency.
* Promote sustainable agriculture.

---

# ✨ Features

* Automatic water pump control.
* Soil moisture sensing using FC-28 sensor.
* Solar-powered operation.
* Battery backup for continuous operation.
* Real-time LCD display.
* Serial Monitor debugging.
* Adjustable moisture threshold.
* Low-cost and energy-efficient design.

---

# 🛠 Hardware Components

| Component                  | Quantity    |
| -------------------------- | ----------- |
| Arduino UNO                | 1           |
| FC-28 Soil Moisture Sensor | 1           |
| Relay Module               | 1           |
| 12V DC Water Pump          | 1           |
| 16×2 LCD with I2C Module   | 1           |
| 12V Solar Panel            | 1           |
| Solar Charge Controller    | 1           |
| 12V Rechargeable Battery   | 1           |
| LM2596 Buck Converter      | 1           |
| Jumper Wires               | As Required |

---

# 💻 Software Used

* Arduino IDE
* Embedded C (Arduino)
* LiquidCrystal_I2C Library

---

# ⚙ Working Principle

1. The solar panel converts sunlight into electrical energy.
2. The solar charge controller safely charges the 12V battery.
3. The LM2596 buck converter converts the battery voltage to a stable 5V.
4. The Arduino reads the analog output from the FC-28 soil moisture sensor.
5. The moisture value is converted into a percentage.
6. If the moisture percentage is below the preset threshold, the Arduino activates the relay.
7. The relay switches ON the 12V water pump.
8. Once sufficient moisture is detected, the relay turns OFF the pump.
9. The LCD continuously displays the moisture percentage and pump status.

---

# 🔌 Circuit Connections

## Arduino UNO

| Arduino Pin | Connected Component |
| ----------- | ------------------- |
| A0          | FC-28 AO            |
| D7          | Relay IN            |
| A4          | LCD SDA             |
| A5          | LCD SCL             |
| 5V          | LCD, Relay, Sensor  |
| GND         | Common Ground       |

---

# 🔋 Power Flow

```text
Solar Panel
      │
      ▼
Solar Charge Controller
      │
      ▼
12V Battery
      │
      ├────────────► Relay ─────► 12V Water Pump
      │
      ▼
LM2596 Buck Converter
      │
     5V
      │
Arduino UNO
      │
      ▼
FC-28 Soil Moisture Sensor
      │
      ▼
16×2 LCD Display
```

---

# 📟 LCD Output

### Dry Soil

```
Moisture: 25%
Pump: ON
```

### Wet Soil

```
Moisture: 82%
Pump: OFF
```

---

# 📈 Applications

* Smart Farming
* Precision Agriculture
* Greenhouses
* Home Gardens
* Nurseries
* Terrace Farming
* Water Conservation Systems

---

# ✅ Advantages

* Fully automatic irrigation.
* Reduces water wastage.
* Solar-powered operation.
* Eco-friendly.
* Low maintenance.
* Cost-effective.
* Suitable for remote agricultural areas.
* Easy to upgrade with IoT features.

---

# 🚀 Future Scope

* ESP32 Wi-Fi monitoring.
* Mobile application.
* GSM notifications.
* Cloud data logging.
* Weather-based irrigation scheduling.
* Water tank level monitoring.
* Battery health monitoring.
* Multiple soil moisture sensors.

---

# 🧠 Skills Demonstrated

* Embedded Systems
* Arduino Programming
* Embedded C
* Sensor Interfacing
* Analog-to-Digital Conversion (ADC)
* Relay Interfacing
* Power Electronics
* Renewable Energy Systems
* Automation
* Circuit Design
* Hardware Debugging

---

# 📁 Project Structure

```
Solar-Powered-Smart-Irrigation-System/
│
├── Code/
│   └── Smart_Irrigation.ino
│
├── Circuit_Diagram/
│   └── circuit.png
│
├── Images/
│   ├── hardware_setup.jpg
│   ├── lcd_output.jpg
│   └── project_demo.jpg
│
├── Documentation/
│   └── Project_Report.pdf
│
└── README.md
```

---

# 📊 Project Outcome

The project successfully automates irrigation by monitoring soil moisture in real time and controlling a water pump automatically. The integration of solar power, battery storage, and embedded control provides an energy-efficient and sustainable irrigation solution suitable for smart agriculture.
