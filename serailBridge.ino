#include <SoftwareSerial.h>

SoftwareSerial RYUW(8, 9); // RX, TX

void setup() {
  Serial.begin(9600);       // Serial Monitor
  RYUW.begin(115200);       // Default RYUW122 baud rate
  Serial.println("=== RYUW122 Serial Bridge Ready ===");
}

void loop() {
  // Forward PC → RYUW122
  if (Serial.available()) {
    RYUW.write(Serial.read());
  }
  // Forward RYUW122 → PC
  if (RYUW.available()) {
    Serial.write(RYUW.read());
  }
}
