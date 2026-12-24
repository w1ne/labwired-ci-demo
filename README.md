# Sensor node: LabWired CI demo

An ESP32-S3 board that reads a BME280 sensor and blinks a status LED. Every pull request simulates the
firmware and checks the KiCad schematic with [LabWired CI](https://labwired.com/ci).

- `firmware/main.ino`: the firmware
- `hardware/`: the KiCad schematic
- `labwired.json`: the simulated board and what the firmware must do
- `.github/workflows/labwired.yml`: the whole setup

Open the pull requests to see one that passes and one that is stopped.
