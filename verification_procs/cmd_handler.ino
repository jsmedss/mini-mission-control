// Verification procedure for cmd_handler
// Test Cases:
// 001: Reset (expect: "FSW READY")
// 002: H (expect LED on)
// 003: N (expect "NOOP_ACK", LED stays on)
// 004: L (expect LED off)
// 005: N (expect "NOOP_ACK", LED off)
// 006: X (expect "Invalid FC" error, LED remains off)
// 007: HLH (expect LED remains on)

#include "fsw_msgbus.ino"

void setup() {
  Serial.begin(9600); // initialize at 9600 baud
  pinMode(LED_BUILTIN, OUTPUT); // configure onboard LED as an output
  Serial.println("FSW READY"); // transmit "FSW_READY" startup message
}

void loop() {

// 001: Reset (expect: "FSW READY")
// 002: H (expect LED on)
// 003: N (expect "NOOP_ACK", LED stays on)
// 004: L (expect LED off)
// 005: N (expect "NOOP_ACK", LED off)
// 006: X (expect "Invalid FC" error, LED remains off)
// 007: HLH (expect LED remains on)

}
