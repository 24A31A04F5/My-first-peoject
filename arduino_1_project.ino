int Input = A0;      // Gas sensor
int Buzzer = 2;      // D2
int RedLED = 3;      // D3

int value;
int MAX = 600;       // You can adjust this

void setup() {
  Serial.begin(9600);
  pinMode(Input, INPUT);
  pinMode(RedLED, OUTPUT);
  pinMode(Buzzer, OUTPUT);
}

void loop() {
  value = analogRead(Input);   // Read sensor value
  Serial.println(value);       // Display in Serial Monitor

  if (value >= MAX) {
    digitalWrite(RedLED, HIGH);   // Turn ON LED
    digitalWrite(Buzzer, HIGH);   // Turn ON Buzzer
  } 
  else {
    digitalWrite(RedLED, LOW);    // Turn OFF LED
    digitalWrite(Buzzer, LOW);    // Turn OFF Buzzer
  }

  delay(200);  // Small delay for stability
}