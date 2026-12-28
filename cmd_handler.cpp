#include "cmd_handler.h"
#include <Arduino.h>

void cmd_handler(int serial_in) {

    switch(serial_in) {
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