
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD address and size
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Sound sensor pin
int soundSensor = 2;

// LED output
int led = 13;

void setup() {

  pinMode(soundSensor, INPUT);
  pinMode(led, OUTPUT);

  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Sound Detector");

  lcd.setCursor(0, 1);
  lcd.print("Initializing...");

  delay(2000);
  lcd.clear();
}

void loop() {

  int soundValue = digitalRead(soundSensor);

  if (soundValue == LOW) {

    lcd.setCursor(0, 0);
    lcd.print("Sound Detected!");

    lcd.setCursor(0, 1);
    lcd.print("Status: ACTIVE  ");

    digitalWrite(led, HIGH);

    Serial.println("Sound Detected!");

  } 
  else {

    lcd.setCursor(0, 0);
    lcd.print("No Sound        ");

    lcd.setCursor(0, 1);
    lcd.print("Status: NORMAL  ");

    digitalWrite(led, LOW);

    Serial.println("No Sound");
  }

  delay(200);
}
