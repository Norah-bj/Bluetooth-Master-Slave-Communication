#include <SoftwareSerial.h>
SoftwareSerial bt(11, 10); // RX, TX

void setup() {
  Serial.begin(38400);
  bt.begin(38400); // AT mode baud rate
  Serial.println("AT mode active. Type AT commands below:");
}

void loop() {
  if (Serial.available()) {
    bt.write(Serial.read());
  }

  if (bt.available()) {
    Serial.write(bt.read());
  }
}
