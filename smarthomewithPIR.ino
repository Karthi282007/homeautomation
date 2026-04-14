const int pirPin = 3;
const int relayPin = 4;

unsigned long lastMotionTime = 0;
const unsigned long delayTime = 5000; // 5 seconds

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(relayPin, OUTPUT);

  digitalWrite(relayPin, HIGH); // OFF (active LOW relay)
  Serial.begin(9600);
}

void loop() {
  int motion = digitalRead(pirPin);

  // Motion detected → turn ON + reset timer
  if (motion == HIGH) {
    lastMotionTime = millis();
    digitalWrite(relayPin, HIGH);
    Serial.println("Motion detected → Relay ON");
  }

  // No motion for delay time → turn OFF
  if (millis() - lastMotionTime >= delayTime) {
    digitalWrite(relayPin, LOW);
    Serial.println("Timeout → Relay OFF");
  }
  else
  {
    Serial.println("Relay on");
  }
}