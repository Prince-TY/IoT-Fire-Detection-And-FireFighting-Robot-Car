
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int IRsensor = 18;
int LED = 21;

void setup() {
  pinMode(IRsensor, INPUT);
  pinMode(LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.print("IR Sensor Ready");
  delay(2000);
  lcd.clear();
}

void loop() {
  int value = digitalRead(IRsensor);

  if (value == LOW) {
    lcd.setCursor(0, 0);
    lcd.print("Obstacle Found  ");

    lcd.setCursor(0, 1);
    lcd.print("Status: DETECTED");

    digitalWrite(LED, HIGH);
  }
  else {
    lcd.setCursor(0, 0);
    lcd.print("No Obstacle     ");

    lcd.setCursor(0, 1);
    lcd.print("Status: CLEAR   ");

    digitalWrite(LED, LOW);
  }

  delay(200);
}
