# smart-home-light

Beginner ECE learning project: automatic light using LDR sensor with Arduino/ESP32.

> **Learning / sample project:** This is a beginner learning and sample project made for practice and understanding basic electronics concepts. It is not a commercial product.

## Idea

Make a simple automatic light that turns ON when the room gets dark and turns OFF when there is enough light. An LDR (Light Dependent Resistor) senses the light level, and the Arduino/ESP32 decides whether to switch the LED on or off.

## Components

- Arduino Uno (or ESP32 board)
- LDR (Light Dependent Resistor) sensor
- 10k ohm resistor (for the LDR voltage divider)
- LED
- 220 ohm resistor (for the LED)
- Breadboard
- Jumper wires

## Circuit connections

- LDR: one leg to 5V, the other leg to analog pin A0
- 10k ohm resistor: between A0 and GND (this forms a voltage divider with the LDR)
- LED: anode (long leg) through a 220 ohm resistor to digital pin 8
- LED: cathode (short leg) to GND
- Common GND between all parts

Note: On an ESP32, use a suitable ADC pin instead of A0 and a 3.3V supply, and adjust the threshold value for its ADC range.

## How it works

1. The LDR changes its resistance with light: resistance is low in bright light and high in darkness.
2. The voltage divider (LDR + 10k ohm resistor) gives a changing voltage at pin A0.
3. The code reads this value with `analogRead(A0)` (0-1023 on Arduino Uno).
4. If the reading is below the dark threshold (400), it is dark, so the LED on pin 8 is turned ON.
5. If the reading is 400 or above, there is enough light, so the LED is turned OFF.
6. The light value and LED state are printed to the Serial Monitor for checking and learning.

See `smart_home_light.ino` for the code.

## Concepts learned

- How an LDR sensor works
- Voltage divider circuit
- Analog input reading with `analogRead()`
- Using a threshold value to make a decision in code
- Digital output to control an LED
- Using the Serial Monitor for debugging and observation
- Basic Arduino/ESP32 programming: `setup()`, `loop()`, `pinMode()`, `digitalWrite()`

## Future upgrades

- Replace the LED with a relay to control a real bulb
- Add a PIR motion sensor so the light turns on only when someone is present
- Add hysteresis / delay to avoid flickering near the threshold
- Use ESP32 Wi-Fi to control or monitor the light from a phone
- Add manual override with a push button
- Log light levels over time
