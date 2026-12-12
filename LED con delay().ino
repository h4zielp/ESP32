const int LED_PIN = 2; // GPIO 2

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // Enciende el LED
  delay(1000);                 // Espera 1 segundo
  digitalWrite(LED_PIN, LOW);  // Apaga el LED
  delay(1000);                 // Espera 1 segundo
}