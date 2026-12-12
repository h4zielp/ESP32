const int LED_PIN = 2;
const int BOTON_PIN = 38; //

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BOTON_PIN, INPUT_PULLUP); // Activa resistencia interna a 3.3 V
}

void loop() {
  int estadoBoton = digitalRead(BOTON_PIN);

  if (estadoBoton == LOW) {
    digitalWrite(LED_PIN, HIGH); // Presionado -> Enciende LED
  } else {
    digitalWrite(LED_PIN, LOW);  // Suelto -> Apaga LED
  }
}