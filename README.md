# Smart Gas Detection System using ESP32

An embedded hazardous gas monitoring and alert system built using ESP32 and MQ gas sensor.

## Features
- Real-time gas monitoring
- Multi-level safety alerts
- OLED display output
- LED status indicators
- Buzzer warning system

## Components Used
- ESP32
- MQ Gas Sensor
- OLED Display
- LEDs
- Buzzer
- Resistors

## Working
The MQ gas sensor continuously monitors gas concentration. 
The ESP32 processes sensor values and classifies conditions into:
- Safe
- Warning
- Danger

Based on the detected level:
- LEDs indicate system status
- Buzzer alerts users
- OLED displays gas value and status

## Future Improvements
- Blynk IoT integration
- Mobile notifications
- Cloud monitoring
- AI-based anomaly detection

## Project Preview

### Safe Condition
![Green Light](green_light.png)

### Warning Condition
![Yellow Light](yellow_light.png)

### Danger Condition
![Red Light](red_light.png)