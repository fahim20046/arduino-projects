int pin1 = 13, pin2 = 12, pin3 = 11, pin4 = 10;

void setup() {
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);
}

void loop() {
  for (int i = 0; i < 16; i++) {
    if (i % 2 == 0) {
      digitalWrite(pin4, LOW);
    } else {
      digitalWrite(pin4, HIGH);
    }

    if ((i / 2) % 2 == 0) {
      digitalWrite(pin3, LOW);
    } else {
      digitalWrite(pin3, HIGH);
    }

    if ((i / 4) % 2 == 0) {
      digitalWrite(pin2, LOW);
    } else {
      digitalWrite(pin2, HIGH);
    }

    if ((i / 8) % 2 == 0) {
      digitalWrite(pin1, LOW);
    } else {
      digitalWrite(pin1, HIGH);
    }

    delay(1500);
  }
}
