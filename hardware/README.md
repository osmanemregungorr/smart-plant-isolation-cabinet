
# Hardware Documentation

Smart Plant Isolation Cabinet

Ege University — Mechatronics Graduation Project, 2026

## Hardware Overview

The system is based on an ESP32 microcontroller that
integrates environmental sensors, relay-controlled
actuators, a local LCD interface, and wireless IoT
communication.

The hardware architecture supports environmental
monitoring, automated plant care, ventilation,
lighting, and irrigation control.

## Microcontroller

| Parameter | Description |
| --- | --- |
| Platform | ESP32 |
| Architecture | 32-bit |
| Connectivity | Wi-Fi |
| Programming language | C/C++ |
| Development framework | Arduino |
| Build target | ESP32 Dev Module |

## Sensors

| Component | Function | Interface |
| --- | --- | --- |
| DHT22 | Temperature and humidity | Digital |
| BH1750 | Ambient light intensity | I2C |
| Soil moisture sensor | Soil moisture measurement | Analog |

## Actuators

| Component | Function |
| --- | --- |
| Blower fan | Air circulation |
| Secondary fan | Additional ventilation |
| Water pump | Automated irrigation |
| Grow light | Plant illumination |
| Relay outputs | Actuator switching |

## User Interface

- 16x2 I2C LCD display
- Physical button input
- Blynk mobile interface
- Remote monitoring and control

## GPIO Pin Mapping

The following assignments are based on the
reconstructed firmware.

| Component | ESP32 GPIO | Signal |
| --- | --- | --- |
| DHT22 | GPIO 27 | Digital input |
| Blower fan control | GPIO 4 | Digital output |
| Secondary fan control | GPIO 15 | Digital output |
| Grow light relay | GPIO 19 | Digital output |
| Water pump relay | GPIO 25 | Digital output |
| Soil moisture sensor | GPIO 33 | Analog input |
| Physical button | GPIO 18 | Digital input |

The relay control logic is active-low.

## Communication Interfaces

### I2C

The I2C interface is used for communication with
the BH1750 light sensor and the 16x2 LCD display.

The LCD address configured in the firmware is `0x27`.

### Wi-Fi

The ESP32 uses Wi-Fi connectivity to communicate
with the Blynk IoT platform for remote monitoring
and control.

## Power Supply

The original project report specifies a 12 V DC
power supply for the prototype.

Detailed power distribution, voltage regulation,
current ratings, and electrical protection have
not been independently verified.

## Additional Design Elements

The original project report also discusses:

- HEPA filtration
- Dust sensing
- Thermoelectric cooling
- Water-level monitoring

These elements are not fully implemented or
verified in the published firmware.

## Hardware Limitations

- The reconstructed firmware has been successfully
  compiled but has not been retested on physical hardware.
- Water-level protection is disabled in the original
  control logic.
- Exact component models and electrical ratings are
  not fully documented.
- Filtration efficiency and allergen isolation
  performance have not been experimentally verified.
- Original prototype photographs are currently unavailable.

## Documentation Status

This documentation is based on the original 2026
graduation project report and reconstructed firmware.

It is intended for academic and engineering
portfolio purposes, rather than as a verified
hardware assembly guide.

## Related Documentation

- [Project Overview](../README.md)
- [Firmware Documentation](../firmware/README.md)

