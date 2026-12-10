

#include <Keypad.h>

// Number of rows and columns
const byte ROWS = 4;
const byte COLS = 3;

// Keypad layout
char keys[ROWS][COLS] = {
  {'1', '2', '3'},
  {'4', '5', '6'},
  {'7', '8', '9'},
  {'*', '0', '#'}
};

// Arduino pin connections
byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3};

// Create keypad object
Keypad keypad = Keypad(makeKeymap(keys),
                       rowPins, colPins,
                       ROWS, COLS);

void setup() {
  Serial.begin(9600);
  Serial.println("3x4 Keypad Ready");
  Serial.println("Press any key...");
}

void loop() {

  char key = keypad.getKey();

  if (key) {
    Serial.print("You pressed: ");
    Serial.println(key);
  }
}
