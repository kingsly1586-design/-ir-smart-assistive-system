
#include <IRremote.hpp>

const int IR_RECEIVE_PIN = 2;
const int IR_SEND_PIN = 3;

const int BUTTON_ON = 4;
const int BUTTON_OFF = 5;

void setup() {
  Serial.begin(9600);

  IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK);
  IrSender.begin(IR_SEND_PIN);

  pinMode(BUTTON_ON, INPUT_PULLUP);
  pinMode(BUTTON_OFF, INPUT_PULLUP);

  Serial.println("IR Assistive Control System Ready");
}

void loop() {
  if (IrReceiver.decode()) {
    Serial.println("IR signal received");
    IrReceiver.resume();
  }

  if (digitalRead(BUTTON_ON) == LOW) {
    Serial.println("ON button pressed");
    delay(300);
  }

  if (digitalRead(BUTTON_OFF) == LOW) {
    Serial.println("OFF button pressed");
    delay(300);
  }
}
