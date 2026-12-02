
<div align="center">

# Smart Plant Isolation Cabinet

**Embedded Systems · IoT · Environmental Automation**

An ESP32-based intelligent plant care and isolation system.

Ege University — Mechatronics Graduation Project, 2026

</div>

---

## Overview

The Smart Plant Isolation Cabinet is an academic engineering project developed to combine automated plant care, environmental monitoring, and remote control within an enclosed system.

Powered by an ESP32 microcontroller, the system integrates environmental sensors, actuators, and an IoT interface to monitor and manage growing conditions.

The project explores the integration of embedded software, electronics, automation, and mechanical design into a functional prototype.

## Key Features

- Real-time temperature and humidity monitoring
- Soil moisture measurement
- Ambient light intensity measurement
- Automatic irrigation control
- Temperature-based ventilation control
- Lighting control
- Remote monitoring and control via Blynk
- Local information display
- Temperature control using hysteresis


## System Architecture

<p align="center">
  <img src="images/system-architecture.svg"
       alt="Smart Plant Isolation Cabinet System Architecture"
       width="100%">
</p>

The diagram illustrates the functional architecture of
the ESP32-based system, including sensor inputs,
automated control logic, relay-controlled actuators,
local display, and remote IoT communication.

This is a functional block diagram, not an electrical
wiring schematic.

## Hardware

| Component | Function |
| :--- | :--- |
| ESP32 | Central processing and wireless communication |
| DHT22 | Temperature and humidity monitoring |
| BH1750 | Ambient light measurement |
| Soil Moisture Sensor | Soil moisture measurement |
| Relay Module | Actuator switching |
| LCD Display | Local system information |
| DC Fan | Ventilation |
| Water Pump | Irrigation |
| LED Lighting | Plant illumination |
| 12V DC Power Supply | Prototype power source |

## Software & Technologies

- C/C++
- ESP32
- Arduino Framework
- Blynk IoT
- Wi-Fi Communication
- I2C Communication
- Analog and Digital I/O
- Sensor Integration
- Automated Control Logic

## Control Logic

The embedded software processes environmental sensor data and manages the connected actuators.

**Ventilation**

Temperature-based control with hysteresis to reduce unnecessary switching.

**Irrigation**

Soil moisture-based automatic water pump control.

**Lighting**

Light measurement and lighting control.

**Remote Management**

Environmental data monitoring and manual actuator control through the Blynk mobile interface.

## Engineering Focus

- Hardware and software integration
- Embedded firmware development
- Environmental sensor integration
- Automated actuator control
- IoT connectivity
- System prototyping
- Technical documentation

## Project Team

| Team Member | Responsibility |
| :--- | :--- |
| [Osman Emre Güngör](https://github.com/osmanemregungorr) | Embedded Software Development |
| Demir Ali Kurtukan | Collaborative Project Development |

**Academic Supervisor**

Assoc. Prof. Dr. Mustafa Engin

**Institution**

Ege University  
Ege Vocational School  
Mechatronics Programme

**Project Period**

February – May 2026

## Project Status

Academic prototype developed as a collaborative graduation project.

The repository is currently being prepared for technical portfolio presentation. Firmware, hardware documentation, and project photographs will be added progressively.

## Limitations

The system is an academic prototype. Allergen filtration efficiency, medical effectiveness, and electrical safety certification have not been independently validated.

## Copyright

Copyright © 2026 Osman Emre Güngör and Demir Ali Kurtukan.

No open-source license has been granted.

---

<div align="center">

**Where hardware meets software.**

[Engineering Portfolio](https://osmanemregungorr.github.io/)

</div>


## Build Verification

The reconstructed firmware was successfully compiled on December 2, 2026.

| Parameter | Result |
| --- | --- |
| IDE | Arduino IDE 2.3.10 |
| Target board | ESP32 Dev Module |
| Compilation | Successful |
| Program storage | 942,727 bytes (71%) |
| Global variable memory | 49,148 bytes (14%) |
| Compilation errors | 0 |
| Compatibility warnings | 1 |

### Compatibility Adjustment

The LCD initialization was updated from `lcd.begin()` to
`lcd.begin(16, 2)` to match the installed LiquidCrystal I2C
library API.

### Known Limitations

- LiquidCrystal I2C reports an AVR architecture compatibility warning.
- The reconstructed firmware has not been retested on physical hardware.
- Water-level protection remains disabled in the original control logic.

## Technical Documentation

The original academic project report provides detailed
information about the system design, hardware components,
development process, and implementation.

- [Technical Project Report (Turkish, PDF)](docs/technical-report-tr.pdf)
- [Hardware Documentation](hardware/README.md)
- [Bill of Materials (BOM)](hardware/bill-of-materials.csv)
- [Firmware and Build Instructions](firmware/README.md)
