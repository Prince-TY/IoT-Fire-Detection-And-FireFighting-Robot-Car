
int flameSensor = 23;
int vibrationSensor = 22;
int led = 21;
void setup() {
  Serial.begin(9600);
  Serial.println("Safe And Security System");

  pinMode(flameSensor, INPUT);
  pinMode(vibrationSensor, INPUT);
  pinMode(led,OUTPUT),

  digitalWrite(led,0);
}

void loop() {
  int flame = digitalRead(23);
  int vibration = digitalRead(22);

  if (flame == 0 ) {
    Serial.println("Flame or Fire Detected");
    Serial.println("----------------------");
  } else {
    Serial.println(" No Flame or Fire Detected");
    Serial.println("--------------------------");
  }
  if (vibration == 1 ) {
    Serial.println("Vibration Detected");
    Serial.println("---------------");
    digitalWrite(led,1);
  } else {
    Serial.println("No Vibration Detected");
    Serial.println("------------------");
    digitalWrite(led,0);
    
  }
  delay(1500);
}
=======
int flameSensor = 23;
int vibrationSensor = 22;
int led = 21;
void setup() {
  Serial.begin(9600);
  Serial.println("Safe And Security System");

  pinMode(flameSensor, INPUT);
  pinMode(vibrationSensor, INPUT);
  pinMode(led,OUTPUT),

  digitalWrite(led,0);
}

void loop() {
  int flame = digitalRead(23);
  int vibration = digitalRead(22);

  if (flame == 0 ) {
    Serial.println("Flame or Fire Detected");
    Serial.println("----------------------");
  } else {
    Serial.println(" No Flame or Fire Detected");
    Serial.println("--------------------------");
  }
  if (vibration == 1 ) {
    Serial.println("Vibration Detected");
    Serial.println("---------------");
    digitalWrite(led,1);
  } else {
    Serial.println("No Vibration Detected");
    Serial.println("------------------");
    digitalWrite(led,0);
    
  }
  delay(1500);
}

