const int Led = 13;
const int sensorPin = A1;

void setup() {
  Serial.begin(9600L);
  pinMode(Led, OUTPUT);
  pinMode(sensorPin, INPUT);
}

void loop() {  
  int value = analogRead(sensorPin);

  Serial.print("Humidité : ");
  Serial.println(value);

  // Si c’est sec, on allume la LED
  if (value < 200) {
    digitalWrite(Led, HIGH);
  } else {
    digitalWrite(Led, LOW);
  }

  delay(500);
}
