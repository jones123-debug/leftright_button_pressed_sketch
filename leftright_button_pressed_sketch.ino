
#include <Adafruit_CircuitPlayground.h>
#include <Keyboard.h>

bool leftButtonPressed;
bool rightButtonPressed;

void setup() {
  Serial.begin(9600);
  CircuitPlayground.begin();
  Keyboard.begin();
  pinMode(2, INPUT_PULLUP);
}

void loop() {
  leftButtonPressed = CircuitPlayground.leftButton();
  rightButtonPressed = CircuitPlayground.rightButton();
  
  //Serial.print("Left Button: ");
  if (leftButtonPressed) {
    Serial.print(1);
    Keyboard.press(KEY_LEFT_ARROW);
  } else {
    Serial.print(0);
    Keyboard.release(KEY_LEFT_ARROW);

  }
  Serial.println();
   //Serial.print("Right Button: ");
  if (rightButtonPressed) {
    Serial.print(2);
    Keyboard.press(KEY_RIGHT_ARROW);
  } else {
    Serial.print(3);
    Keyboard.release(KEY_RIGHT_ARROW);
  }
  Serial.println();
  
  delay(10);
}