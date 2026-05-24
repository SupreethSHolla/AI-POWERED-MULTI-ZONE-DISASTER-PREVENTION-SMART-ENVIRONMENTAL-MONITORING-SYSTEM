# AI-Powered Multi-Zone Disaster Prevention & Smart Environmental Monitoring System

An IoT-based smart environmental monitoring and disaster prevention system using **Arduino UNO**, **ESP32**, environmental sensors, cloud monitoring, and real-time alert mechanisms.

---

# 📌 Project Overview

The **AI-Powered Multi-Zone Disaster Prevention & Smart Environmental Monitoring System** is designed to monitor environmental hazards in real time using embedded systems and IoT technologies.

The project uses:

* Multiple Arduino UNO boards
* ESP32 WiFi module
* Environmental and security sensors
* LCD displays
* Blynk IoT cloud platform

The system continuously monitors:

* Smoke
* Fire
* Intrusion
* Obstacles

and provides:

* Real-time alerts
* Local LCD notifications
* Buzzer warnings
* Cloud-based remote monitoring

---

# 🚀 Features

✅ Smoke Detection using MQ-2 Sensor
✅ Fire Detection using Flame Sensor
✅ Intrusion Detection using IR Sensor
✅ Radar-Based Obstacle Detection
✅ Servo Motor Smart Scanning
✅ LCD Status Display
✅ Buzzer Alert System
✅ ESP32 WiFi Communication
✅ Blynk IoT Cloud Monitoring
✅ Mobile Dashboard Monitoring
✅ Multi-Zone Monitoring Architecture

---

# 🛠 Hardware Components

| Component                 | Purpose                    |
| ------------------------- | -------------------------- |
| Arduino UNO               | Sensor processing          |
| ESP32                     | WiFi & cloud communication |
| MQ-2 Sensor               | Smoke detection            |
| Flame Sensor              | Fire detection             |
| Ultrasonic Sensor HC-SR04 | Distance measurement       |
| IR Sensor                 | Intrusion detection        |
| Servo Motor SG90          | Radar scanning             |
| I2C LCD Display           | Status display             |
| Buzzer                    | Alert indication           |
| Breadboard & Jumper Wires | Connections                |
| Power Supply              | System power               |

---

# 🧠 System Architecture

The project consists of three monitoring units:

## 🔥 Arduino 1 – Environmental Safety Unit

Functions:

* Smoke detection
* Fire detection
* Buzzer alerts
* LCD warning display
* ESP32 communication

## 🚨 Arduino 2 – Security & Intrusion Unit

Functions:

* IR-based intrusion detection
* Security monitoring
* LCD status display

## 📡 Arduino 3 – Smart Radar Monitoring Unit

Functions:

* Servo motor scanning (0°–180°)
* Ultrasonic obstacle detection
* Smart radar monitoring

## 🌐 ESP32 – IoT Gateway

Functions:

* Receives data from Arduino 1
* Connects system to WiFi
* Uploads data to Blynk Cloud
* Enables remote monitoring

---

# 📶 Communication Protocols

| Protocol | Purpose                       |
| -------- | ----------------------------- |
| UART     | Arduino ↔ ESP32 Communication |
| I2C      | LCD Communication             |
| WiFi     | Cloud Connectivity            |

---

# 📱 Blynk IoT Dashboard

The Blynk dashboard provides:

* Fire alerts
* Smoke alerts
* Intrusion alerts
* Obstacle monitoring
* System status updates

Users can monitor the system remotely using smartphones.

---

# 🔌 Pin Configuration

| Pin     | Function          |
| ------- | ----------------- |
| A0      | MQ-2 Smoke Sensor |
| D2      | Flame Sensor      |
| D3      | IR Sensor         |
| D5 / D6 | Ultrasonic Sensor |
| D9      | Servo Motor       |
| A4 / A5 | I2C LCD           |
| GPIO16  | ESP32 RX2         |
| GPIO17  | ESP32 TX2         |

---

# ⚙️ Working Principle

1. Sensors continuously monitor environmental conditions.
2. Arduino boards process sensor data locally.
3. LCD displays show real-time system status.
4. Arduino 1 sends data to ESP32 using UART.
5. ESP32 uploads monitoring data to Blynk Cloud through WiFi.
6. Users monitor alerts remotely through the Blynk dashboard.
7. During danger conditions:

   * Buzzer activates
   * LCD displays warning
   * Cloud alerts are generated

---

# 📂 Project Structure

```bash
├── Arduino_1_Environmental_Unit/
├── Arduino_2_Security_Unit/
├── Arduino_3_Radar_Unit/
├── ESP32_IoT_Gateway/
├── Images/
├── Report/
└── README.md
```

---

# 🖥 Software Used

* Arduino IDE
* Embedded C / Arduino Programming
* Blynk IoT Platform

Libraries:

```cpp
Wire.h
LiquidCrystal_I2C.h
Servo.h
WiFi.h
BlynkSimpleEsp32.h
```

---

# 📸 Project Images

Include:

* Circuit Diagram
* Block Diagram
* Flowchart
* Hardware Setup
* Blynk Dashboard Screenshot

---

# 📈 Applications

* Smart Homes
* Fire Safety Systems
* Industrial Monitoring
* Smart Campuses
* Environmental Monitoring
* Security Systems
* IoT Surveillance Systems

---

# ✅ Advantages

* Real-time monitoring
* Low-cost implementation
* Cloud-based access
* Wireless communication
* Multi-zone monitoring
* Remote alerts
* Expandable architecture

---

# 🔮 Future Scope

Future improvements may include:

* GSM alert system
* AI-based hazard prediction
* GPS emergency tracking
* Smart evacuation system
* Mobile application
* Automatic fire suppression

---

# 📚 References

1. Arduino Official Documentation
2. ESP32 Technical Reference
3. Blynk IoT Documentation
4. MQ-2 Sensor Datasheet
5. HC-SR04 Datasheet
6. Open Ai

---

# 👨‍💻 Authors

* Supreeth S Holla
* Suprith C Sardeshapnde
* Taran K
* Vishwash M
* Vrishank Vishnu S M
* Yeshwanth M Kashyap

Department of Electronics and Communication Engineering

---

# 📜 License

This project is developed for educational and research purposes.
