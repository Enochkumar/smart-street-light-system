
const int PIR_PIN = 2;
const int LDR_PIN = 3;
const int LED_PINS[] = {8, 9, 10, 11, 12};

void setup() {
  pinMode(PIR_PIN, INPUT);
  pinMode(LDR_PIN, INPUT);

  for (int pin : LED_PINS) {
    pinMode(pin, OUTPUT);
  }

  delay(30000);
}

void loop() {
  bool dark = digitalRead(LDR_PIN) == HIGH;
  bool motion = digitalRead(PIR_PIN) == HIGH;

  for (int pin : LED_PINS) {
    digitalWrite(pin, dark && motion ? HIGH : LOW);
  }

  delay(100);
}
