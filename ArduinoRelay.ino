const int POT_PIN = A0; 
const int RELAY_PIN = 3; 
const float VOLTAGE_THRESHOLD = 3.0f; 
const float HYSTERESIS = 0.5f;
const unsigned long interval = 2000;
unsigned long previousTimeStamp = 0;

void setup() {
  pinMode(RELAY_PIN, OUTPUT); 
  Serial.begin(9600);
  //TIL we can also manually config baud rates on the Serial moniter it but sane defaults are best :)

}

void loop() {
  unsigned long currentTimeStamp =millis();
  int analogValue = analogRead(POT_PIN); 
  float voltage = floatMap(analogValue, 0, 1023, 0, 5); // rescale to pot's voltage
  //I think we can use the above variable but for display and sensor data I would use seperate var for control flow
  float voltageDisplay = (analogValue * 5.0)/1023;
  Serial.println(voltageDisplay);
  
  if (voltage >= VOLTAGE_THRESHOLD) {
    digitalWrite(RELAY_PIN, HIGH);//on
    Serial.println("Relay ON");
}

if (voltage >= VOLTAGE_THRESHOLD - HYSTERESIS) {
    previousTimeStamp = currentTimeStamp;
}

if (voltage < VOLTAGE_THRESHOLD - HYSTERESIS &&
    currentTimeStamp - previousTimeStamp >= interval) {
    digitalWrite(RELAY_PIN, LOW);//off
    Serial.println("Relay OFF");
}

}

float floatMap(float x, float in_min, float in_max, float out_min, float out_max) {
  return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}
