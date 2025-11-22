int sensorPin = A0;
int ledPin = 3;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(sensorPin);
  int angle = map(raw, 3, 25, 0, 180);
  angle = constrain(angle, 0, 180);
  int brightness;
  if (raw <= 3) {
    brightness = 0;
  } 
  else if (raw < 25) {
    brightness = map(raw, 3, 25, 0, 255);
  } 
  else {
    brightness = 255;
  }
  brightness = constrain(brightness, 0, 255);

  analogWrite(ledPin, brightness);

  Serial.print("Raw: ");
  Serial.print(raw);
  Serial.print(" | Angle: ");
  Serial.print(angle);
  Serial.print(" | Bright: ");
  Serial.println(brightness);

  delay(50);
}
