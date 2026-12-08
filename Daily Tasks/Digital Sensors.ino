
int touchSensor = 24;

int led1 =12;
int led2 =22;
int led3 =21;

void setup() {
  Serial.begin(115200);

  pinMode(touchSensor, INPUT);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {

  int touched = digitalRead(touchSensor);

  if (touched == HIGH) {

    Serial.println("Touched !!!");
for (int i =0;i<=5;i++){
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    delay(200);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    delay(200);
}

  } 
  else {

    Serial.println("No Touch found");

    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);

  }

  delay(2000);
}
