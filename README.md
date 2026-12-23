<p align="center">
  <img src="https://images.unsplash.com/photo-1416879595882-3373a0480b5b?w=1600" alt="Smart Irrigation System" width="100%">
</p>

<h1 align="center">
SMART IRRIGATION SYSTEM
</h1>

<p align="center">
  An Arduino-Based Automated Plant Watering System Using Digital Soil Moisture Detection
</p>

<p align="center">

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white) ![Embedded C](https://img.shields.io/badge/Language-Embedded_C%2FC%2B%2B-blue) ![Soil Sensor](https://img.shields.io/badge/Sensor-Soil_Moisture-orange) ![Relay](https://img.shields.io/badge/Relay-5V-green) ![LCD](https://img.shields.io/badge/Display-LCD-purple) ![Automation](https://img.shields.io/badge/Control-Automatic-red) ![Status](https://img.shields.io/badge/Status-Active-success)

</p>

---

## 📚 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Technology Stack](#technology-stack)
- [Hardware Requirements](#hardware-requirements)
- [Circuit Connections](#circuit-connections)
- [System Architecture](#system-architecture)
- [Working Principle](#working-principle)
- [Installation](#installation)
- [Control Logic](#control-logic)
- [Supported Operations](#supported-operations)
- [Performance Highlights](#performance-highlights)
- [Applications](#applications)
- [Troubleshooting](#troubleshooting)
- [Roadmap](#roadmap)
- [Future Scope](#future-scope)
- [Project Structure](#project-structure)

---

<div id="overview">

## 📖 Overview

The **Smart Irrigation System** is an Arduino-based automated plant watering system designed to monitor soil moisture levels and supply water to plants whenever the soil becomes dry.

The system uses a digital soil moisture sensor to detect the moisture condition of the soil. The sensor sends digital signals to the Arduino UNO, which processes the input and controls a 5V relay connected to a water pump.

When the soil becomes dry, the Arduino activates the relay, switching ON the water pump to supply water to the plant. When sufficient moisture is detected, the Arduino automatically switches OFF the pump.

The system also incorporates a **Red LED**, **Green LED**, and **LCD Display** to indicate the soil condition and water pump status.

Leveraging **Arduino UNO**, **Embedded C/C++**, **Digital Soil Moisture Detection**, **Relay-Based Pump Control**, and **LCD Monitoring**, the system provides an efficient and automated irrigation solution.

The primary objective of this project is to reduce unnecessary water consumption, minimize manual irrigation efforts, and improve plant watering efficiency.

Key applications include **smart agriculture**, **home gardening**, **greenhouse automation**, **agricultural monitoring**, and **automated irrigation systems**.

</div>

---

<div id="features">

## ✨ Features

- 🌱 Automatic Soil Moisture Detection
- 💧 Automated Water Pump Control
- 🔍 Digital Output-Based Soil Monitoring
- ⚙️ Arduino-Based Irrigation Control
- 🔌 5V Relay-Based Pump Switching
- 🔴 Red LED Indication for Dry Soil
- 🟢 Green LED Indication for Wet Soil
- 📟 Real-Time Soil Status Display Using LCD
- 💦 Automatic Water Supply to Plants
- ⚡ Reduced Water Wastage
- 🔄 Continuous Soil Moisture Monitoring
- 🤖 Fully Automatic Irrigation Operation
- 🌿 Improved Plant Watering Management

</div>

---

<div id="technology-stack">

## 🛠️ Technology Stack

| Technology / Component | Purpose |
|------------------------|---------|
| Arduino UNO | Main Microcontroller |
| Embedded C/C++ | Core Programming Language |
| Arduino IDE | Code Development and Uploading |
| Digital Soil Moisture Sensor | Soil Moisture Detection |
| 5V Relay Module | Water Pump Switching |
| 5V Water Pump | Automatic Water Supply |
| Red LED | Dry Soil Indication |
| Green LED | Wet Soil Indication |
| LCD Display (16x2 I2C) | Soil and Pump Status Display |
| Digital Input/Output | Sensor Reading and Device Control |
| External Power Supply | Water Pump Power |

</div>

---

<div id="hardware-requirements">

## 🔩 Hardware Requirements

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino UNO | 1 | Main Controller |
| Digital Soil Moisture Sensor | 1 | Detects Soil Moisture Condition |
| 5V Relay Module | 1 | Controls Water Pump |
| 5V Water Pump | 1 | Supplies Water to Plants |
| Red LED | 1 | Indicates Dry Soil Condition |
| Green LED | 1 | Indicates Wet Soil Condition |
| LCD Display (16x2 I2C) | 1 | Displays System Information |
| External Power Supply | 1 | Supplies Power to Water Pump |
| Jumper Wires | As Required | Electrical Connections |
| 220Ω Resistors | 2 | LED Current Limiting |
| Water Container | 1 | Water Storage |

</div>

---

<div id="circuit-connections">

## 🔌 Circuit Connections

### 1. Soil Moisture Sensor Connections

| Soil Moisture Sensor Pin | Arduino Connection |
|--------------------------|--------------------|
| VCC | 5V |
| GND | GND |
| DO | D2 |

### 2. Relay Module Connections

| Relay Module Pin | Arduino Connection |
|------------------|--------------------|
| VCC | 5V |
| GND | GND |
| IN | D3 |
| COM | External Pump Supply Positive |
| NO | Water Pump Positive |

### 3. Water Pump Connections

| Water Pump Terminal | Connection |
|---------------------|------------|
| Positive (+) | Relay NO Terminal |
| Negative (-) | External Power Supply Negative |

### 4. LED Connections

| LED | Arduino Pin | Connection |
|-----|-------------|------------|
| Red LED (+) | D4 | Through 220Ω Resistor |
| Green LED (+) | D5 | Through 220Ω Resistor |
| Both LED (-) | GND | Common Ground |

### 5. LCD Display Connections

| LCD Pin | Arduino Connection |
|---------|--------------------|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

### 6. Power Supply Connections

| Power Supply Terminal | Connection |
|-----------------------|------------|
| Positive (+) | Relay COM / Pump Supply |
| Negative (-) | Water Pump Negative |
| Arduino GND | Common Ground with Sensor and Relay |

**Important:** Ensure that the Arduino, soil moisture sensor, and relay module share a common ground.

**Hardware Compatibility Note:** The LCD code uses the `LiquidCrystal_I2C` library. The example assumes a 16x2 I2C LCD with address `0x27`. Some LCD modules use address `0x3F`.

Use a suitable external power supply for the water pump. Do not connect the pump directly to the Arduino 5V output. Ensure that the relay contacts are rated for the pump's voltage and current.

</div>

---

<div id="system-architecture">

## ⚙️ System Architecture

```mermaid
flowchart TD

A[Power Supply] --> B[Arduino UNO]

C[Digital Soil Moisture Sensor] --> B

B --> D[Digital Sensor Data Processing]

D --> E{Soil Moisture Detection}

E -->|Soil is Dry| F[Activate Relay]

E -->|Soil is Wet| G[Deactivate Relay]

F --> H[Water Pump ON]

G --> I[Water Pump OFF]

F --> J[Red LED ON]
G --> K[Green LED ON]

B --> L[LCD Display]

L --> M[Display Soil Condition]
L --> N[Display Pump Status]

H --> O[Supply Water to Plant]

O --> P[Increase Soil Moisture]

P --> C
```

</div>

---

<div id="working-principle">

## 🔄 Working Principle

The Smart Irrigation System continuously monitors the soil moisture condition using a digital soil moisture sensor connected to the Arduino UNO.

The sensor detects whether the soil is dry or wet and sends a digital HIGH or LOW signal to the Arduino.

The Arduino processes the sensor output and controls the relay, water pump, LEDs, and LCD display according to the detected soil condition.

### Sensor-Based Irrigation Logic

| Soil Sensor Output | Soil Condition | Red LED | Green LED | Water Pump |
|--------------------|----------------|---------|-----------|------------|
| HIGH | Dry Soil | ON | OFF | ON |
| LOW | Wet Soil | OFF | ON | OFF |

*The above logic assumes that the digital soil moisture sensor produces HIGH when the soil is dry and LOW when the soil is wet.*

### Working Operations

**1. Soil Moisture Detection**

The digital soil moisture sensor continuously checks the moisture condition of the soil and sends the corresponding digital output to the Arduino.

**2. Dry Soil Detection**

When the soil becomes dry, the sensor sends a HIGH signal to the Arduino.

The Arduino activates the relay module, switches ON the water pump, and turns ON the Red LED.

The LCD displays:

```text
Soil: DRY
Pump: ON
```

**3. Wet Soil Detection**

When sufficient moisture is detected, the sensor sends a LOW signal to the Arduino.

The Arduino deactivates the relay, switches OFF the water pump, and turns ON the Green LED.

The LCD displays:

```text
Soil: WET
Pump: OFF
```

**4. Automatic Water Supply**

The water pump supplies water to the plant when dry soil is detected. The system continuously monitors the soil condition and automatically stops the water supply when the required moisture condition is reached.

**5. LCD Status Monitoring**

The LCD provides real-time information about soil moisture condition and water pump operation.

</div>


---

<div id="installation">

## 🚀 Installation

### Install Arduino IDE

Download and install the Arduino IDE from:

https://www.arduino.cc/en/software

### Open Arduino Code

1. Open Arduino IDE.
2. Create a new Arduino sketch.
3. Copy the Smart Irrigation System source code.
4. Paste the code into the Arduino IDE.
5. Select **Arduino UNO** under Tools → Board.
6. Select the appropriate COM port under Tools → Port.
7. Verify all sensor, relay, LED, and LCD connections.

### Install LCD Library

Install the following library through Arduino IDE Library Manager:

```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
```

Search for and install the `LiquidCrystal_I2C` library.

### Upload Program

1. Connect the Arduino UNO to the computer using a USB cable.
2. Open the Arduino IDE.
3. Verify the program.
4. Click the **Upload** button.
5. Wait until the uploading process is completed.

### Start Using the System

1. Insert the soil moisture sensor into the soil.
2. Place the water pump inside the water container.
3. Connect the pump to the relay-controlled power circuit.
4. Power ON the Arduino.
5. Observe the soil condition displayed on the LCD.
6. Check the LED indications.
7. Observe the automatic operation of the water pump.

</div>

---

<div id="control-logic">

## 🧠 Control Logic

The Smart Irrigation System uses a digital decision-making algorithm to control the water pump based on soil moisture conditions.

### Sensor Input

```cpp
int soilStatus = digitalRead(soilSensor);
```

### Decision-Making Algorithm

```cpp
if (soilStatus == HIGH)
{
    // Soil is dry

    digitalWrite(relay, HIGH);
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    lcd.setCursor(0, 0);
    lcd.print("Soil: DRY");

    lcd.setCursor(0, 1);
    lcd.print("Pump: ON");
}

else
{
    // Soil is wet

    digitalWrite(relay, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);

    lcd.setCursor(0, 0);
    lcd.print("Soil: WET");

    lcd.setCursor(0, 1);
    lcd.print("Pump: OFF");
}
```

### Water Pump Control

```cpp
int soilSensor = 2;
int relay = 3;

void irrigationControl()
{
    int soilStatus = digitalRead(soilSensor);

    if (soilStatus == HIGH)
    {
        digitalWrite(relay, HIGH);
    }
    else
    {
        digitalWrite(relay, LOW);
    }
}
```

The relay controls the water pump according to the digital output received from the soil moisture sensor.

The configured logic assumes an active-HIGH relay module. If the relay module is active-LOW, reverse the relay output commands.

</div>

---

<div id="supported-operations">

## 🎮 Supported Operations

| Operation | Action / Functionality |
|------------------------|------------------------------------------|
| Soil Moisture Detection | Detects dry and wet soil conditions |
| Digital Sensor Monitoring | Reads the sensor's digital output |
| Automatic Pump Activation | Switches ON the pump when soil is dry |
| Automatic Pump Deactivation | Switches OFF the pump when soil is wet |
| Relay Control | Controls the water pump through a 5V relay |
| Red LED Indication | Indicates dry soil condition |
| Green LED Indication | Indicates wet soil condition |
| LCD Monitoring | Displays soil condition and pump status |
| Continuous Monitoring | Continuously checks soil moisture |
| Automatic Irrigation | Supplies water without manual intervention |

</div>

---

<div id="performance-highlights">

## ⚡ Performance Highlights

- Automatic Soil Moisture Monitoring
- Digital Output-Based Decision Making
- Real-Time Irrigation Control
- Automatic Water Pump Switching
- Relay-Based Electrical Isolation
- Dual LED Status Indication
- LCD-Based System Monitoring
- Reduced Manual Irrigation Requirements
- Efficient Water Management
- Continuous Automatic Operation
- Low-Cost Embedded System Implementation
- Simple and Reliable Hardware Architecture

</div>

---

<div id="applications">

## 🌍 Applications

- 🌱 Smart Agriculture
- 🏡 Home Gardening
- 🌿 Automatic Plant Watering
- 🏭 Greenhouse Automation
- 🌾 Agricultural Irrigation
- 🌳 Garden Water Management
- 🪴 Indoor Plant Monitoring
- 🚜 Precision Agriculture
- 🔬 Embedded Systems Research
- 🎓 Educational Electronics Projects

</div>

---

<div id="troubleshooting">

## 🔧 Troubleshooting

| Problem | Possible Solution |
|----------------------------|---------------------------------------------|
| Water pump does not turn ON | Check relay connections and external power supply |
| Water pump does not turn OFF | Check sensor output and relay logic |
| Soil sensor gives incorrect readings | Adjust the sensor potentiometer |
| Red LED does not glow | Check LED polarity and resistor connection |
| Green LED does not glow | Check LED polarity and Arduino pin connection |
| LCD does not display anything | Check I2C connections and LCD address |
| LCD displays incorrect characters | Check LCD library and initialization |
| Relay continuously switches ON and OFF | Check sensor placement and moisture threshold |
| Arduino does not upload code | Verify board selection and COM port |
| Water pump operates continuously | Check sensor polarity and digital output |

### Important Notes

- Calibrate the soil moisture sensor before operating the system.
- Ensure that the sensor is inserted properly into the soil.
- Adjust the sensor potentiometer to set the moisture detection threshold.
- Verify the digital output polarity before uploading the program.
- Use a suitable external power supply for the water pump.
- Ensure that the relay module is compatible with the Arduino UNO.
- Check the LCD I2C address before running the program.
- Avoid running the water pump without water.
- Protect electrical connections from water exposure.

</div>

---

<div id="roadmap">

## 🛣️ Roadmap

### Current Features

- [x] Arduino UNO-Based Irrigation Control
- [x] Digital Soil Moisture Detection
- [x] Automatic Water Pump Control
- [x] 5V Relay Integration
- [x] Red LED Soil Status Indication
- [x] Green LED Soil Status Indication
- [x] LCD Display Integration
- [x] Automatic Irrigation Operation

### Upcoming Features

- [ ] Multiple Soil Moisture Sensor Integration
- [ ] Adjustable Irrigation Threshold
- [ ] Water Level Monitoring
- [ ] Rain Sensor Integration
- [ ] Ultrasonic Water Level Detection
- [ ] Bluetooth-Based Irrigation Monitoring
- [ ] Wi-Fi-Based Remote Monitoring
- [ ] IoT-Based Smart Agriculture
- [ ] Mobile Application Integration
- [ ] Automatic Irrigation Scheduling

</div>

---

<div id="future-scope">

## 🚀 Future Scope

The Smart Irrigation System can be further developed into an advanced agricultural automation platform by integrating additional sensors and communication technologies.

Potential enhancements include:

- Multiple Soil Moisture Sensors for Monitoring Different Plant Areas
- IoT-Based Remote Irrigation Monitoring
- Wi-Fi-Based Water Pump Control
- Mobile Application-Based Irrigation Management
- Rain Sensor-Based Automatic Water Control
- Water Tank Level Monitoring
- Automatic Irrigation Scheduling
- Weather-Based Irrigation Management
- Solar-Powered Irrigation System
- Cloud-Based Agricultural Data Monitoring
- Advanced Smart Farming Applications

</div>

---

<div id="project-structure">

## 📂 Project Structure

```text
Smart-Irrigation-System/
│
├── Smart_Irrigation_System.ino
│
└── README.md
```

</div>

---

<p align="center">
⭐ If you found this project useful, consider giving it a star!
</p>

<p align="center">
🌱 MONITOR THE SOIL. CONTROL THE WATER. GROW SMARTER.
</p>
