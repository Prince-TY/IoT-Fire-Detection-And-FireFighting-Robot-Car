

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int soilSensor = A0;
int LED = 13;

void setup() {
  pinMode(LED, OUTPUT);

  lcd.init();
  lcd.backlight();

  lcd.print("Soil Monitoring");
  delay(2000);
  lcd.clear();
}

void loop() {
  int moisture = analogRead(soilSensor);

  lcd.setCursor(0, 0);
  lcd.print("Soil: ");
  lcd.print(moisture);
  lcd.print("      ");

  if (moisture > 600) {
    lcd.setCursor(0, 1);
    lcd.print("Soil is DRY     ");

    digitalWrite(LED, HIGH);
  }
  else {
    lcd.setCursor(0, 1);
    lcd.print("Soil is WET     ");

    digitalWrite(LED, LOW);
  }

  delay(500);
}
