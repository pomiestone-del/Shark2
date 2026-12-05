void setup() {
  Serial.begin(115200);
  Serial1.begin(115200);

  delay(1000);

  Serial.println("RYUW122 UART test ready.");
}

void loop() {
  // Send anything typed into Serial Monitor
  while (Serial.available()) {
    Serial1.write(Serial.read());
  }

  // Display anything received from RYUW122
  while (Serial1.available()) {
    Serial.write(Serial1.read());
  }
} 
