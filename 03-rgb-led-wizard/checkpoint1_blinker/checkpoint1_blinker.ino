// OPS Project 3 - Checkpoint 1: LED Blinker (Schematic A)
// Board: WeAct Studio ESP32-C3 (Arduino core: esp32 by Espressif)
// Blinks an external LED once per second and logs the state over USB serial.

const int LED_PIN = 4;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("ON");
  delay(500);
  digitalWrite(LED_PIN, LOW);
  Serial.println("OFF");
  delay(500);
}
