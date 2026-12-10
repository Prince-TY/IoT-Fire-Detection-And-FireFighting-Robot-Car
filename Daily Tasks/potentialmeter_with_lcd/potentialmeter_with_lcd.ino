
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int POT = A0;
int LED = 13;

void setup() {
  pinMode(LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.print("Potentiometer");
  delay(2000);
  lcd.clear();
}

void loop() {
  int value = analogRead(POT);

  lcd.setCursor(0, 0);
  lcd.print("Value: ");
  lcd.print(value);
  lcd.print("    ");

  if (value > 700) {
    digitalWrite(LED, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("LED: ON         ");
  }
  else {
    digitalWrite(LED, LOW);

    lcd.setCursor(0, 1);
    lcd.print("LED: OFF        ");
  }

  delay(300);
}
