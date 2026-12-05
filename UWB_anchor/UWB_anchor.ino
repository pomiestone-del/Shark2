unsigned long lastSend = 0;
const unsigned long SEND_INTERVAL = 500;

void setup() {
  Serial.begin(115200);
  Serial1.begin(115200);

  delay(1000);

  Serial.println("RYUW122 UART test ready.");
}

void loop() {
  // wait for send interval then send query to tag
  if (millis() - lastSend >= SEND_INTERVAL) {
    Serial1.println("AT+ANCHOR_SEND=TAG00001,4,TEST");
    lastSend = millis();
  }

  while (Serial.available()) {
    Serial1.write(Serial.read());
  }
  // Display anything received from RYUW122
  while (Serial1.available()) {
    Serial.write(Serial1.read());
  }
}
