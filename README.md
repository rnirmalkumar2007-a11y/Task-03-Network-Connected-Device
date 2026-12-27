# Task 03 - Network Connected Device

## Project Overview
This project is an ESP32-based network-connected device that uses WiFi and MQTT to publish sensor readings.

## Objectives
- Connect ESP32 to WiFi.
- Read sensor data.
- Publish sensor readings using MQTT.
- Support automatic reconnection.
- Buffer data when the network is offline.

## Components Required
- ESP32
- Sensor
- WiFi Network
- MQTT Broker

## Working Principle
The ESP32 collects sensor readings and connects to the WiFi network. It publishes the collected data to an MQTT broker. If the connection is lost, the device attempts to reconnect and temporarily buffers the data.

## Block Diagram
Sensor → ESP32 → WiFi → MQTT Broker

## Expected Output
Sensor readings should be published through MQTT when the network is connected.

## Project Status
In Progress
