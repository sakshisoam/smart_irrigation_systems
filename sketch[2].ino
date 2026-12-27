#define sensorPin 34
#define relayPin 23

void setup() {
  pinMode(relayPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {

  int value = analogRead(sensorPin);

  Serial.println(value);

  if (value < 2000) {
    digitalWrite(relayPin, HIGH);
  }
  else {
    digitalWrite(relayPin, LOW);
  }

  delay(500);
}