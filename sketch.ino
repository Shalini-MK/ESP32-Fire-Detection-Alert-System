
#define LED 2
#define BUZZER 5
#define FLAME_SENSOR 34

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int flameValue = analogRead(FLAME_SENSOR);

  Serial.println(flameValue);

  if (flameValue > 2000) {
    digitalWrite(LED, HIGH);
    tone(BUZZER, 1000);
  }
  else {
    digitalWrite(LED, LOW);
    noTone(BUZZER);
  }

  delay(200);
}
