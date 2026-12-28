#include "cmd_handler.h"

void setup() {
  Serial.begin(9600); // initialize at 9600 baud
  pinMode(LED_BUILTIN, OUTPUT); // configure onboard LED as an output
  Serial.println("FSW READY"); // transmit "FSW_READY" startup message
}

void loop() {

  int cmd_fc = 0; // initialize cmd in

  if (Serial.available() == 0) {
    return;
  }

  cmd_fc = Serial.read();

  if (cmd_fc == -1) {
    Serial.println("Error: cmd input not read successfully.");
    return;
  }

  cmd_handler(cmd_fc);

}
