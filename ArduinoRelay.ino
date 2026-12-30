const int POT_PIN = A0; 
const int RELAY_PIN = 3; 
const float VOLTAGE_THRESHOLD = 2.5; 

void setup() {
  pinMode(RELAY_PIN, OUTPUT); // set arduino pin as output 
}

void loop() {
  int analogValue = analogRead(POT_PIN); 
  float voltage = floatMap(analogValue, 0, 1023, 0, 5); // rescale to pot's voltage

  if(voltage > VOLTAGE_THRESHOLD)
    digitalWrite(RELAY_PIN, HIGH); // on
  else
    digitalWrite(RELAY_PIN, LOW);  // off
}

float floatMap(float x, float in_min, float in_max, float out_min, float out_max) {
  return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}
