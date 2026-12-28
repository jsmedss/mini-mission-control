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

  // upon receipt, check fc and handle accordingly
  cmd_fc = Serial.read();

  if (cmd_fc == -1) {
    Serial.println("Error: cmd input not read successfully.");
    return;
  }

  switch(cmd_fc) {
    case 'H':
      digitalWrite(LED_BUILTIN, HIGH);
      break;
    case 'L':
      digitalWrite(LED_BUILTIN, LOW);
      break;
    case 'N':
      Serial.println("NOOP_ACK");
      break;
    default:
      Serial.println("Error: Invalid function code");
  }
    



}
