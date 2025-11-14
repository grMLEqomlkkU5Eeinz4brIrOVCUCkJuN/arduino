void setup() {
  pinMode(7, INPUT);  // button
  pinMode(4, OUTPUT); // buzzer

}

void loop() {
  int val = digitalRead(7);
  if (val == HIGH)
  {
    for (int i = 0; i < 3; i++)
    {
      digitalWrite(4, HIGH);
      delay(100); // Wait for 100 millisecond(s)
      digitalWrite(4, LOW);
      delay(100); // Wait for 100 millisecond(s)
    } // for loop
  }

}
