// smart_home_light.ino
// Beginner ECE learning / sample project
// Automatic light using an LDR sensor with Arduino/ESP32
//
// Circuit:
// - LDR: one leg to 5V, other leg to A0
// - 10k ohm resistor: between A0 and GND (voltage divider)
// - LED: anode through 220 ohm resistor to pin 8, cathode to GND

const int LDR_PIN = A0;          // LDR sensor on analog pin A0
const int LED_PIN = 8;           // LED on digital pin 8
const int DARK_THRESHOLD = 400;  // Below this value it is considered dark

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  Serial.println("Smart Home Light - learning project");
}

void loop() {
  int lightValue = analogRead(LDR_PIN);  // Read light level (0-1023 on Arduino Uno)

  Serial.print("Light value: ");
  Serial.print(lightValue);

  if (lightValue < DARK_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);  // Dark: turn LED ON
    Serial.println("  -> Dark, LED ON");
  } else {
    digitalWrite(LED_PIN, LOW);   // Enough light: turn LED OFF
    Serial.println("  -> Bright, LED OFF");
  }

  delay(500);
}
