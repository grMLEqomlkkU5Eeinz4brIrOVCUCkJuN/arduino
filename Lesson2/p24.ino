void setup() {
  pinMode(2, OUTPUT); // green man
  pinMode(3, OUTPUT); // red man
  pinMode(4, OUTPUT); // green TL
  pinMode(5, OUTPUT); // yellow TL
  pinMode(6, OUTPUT); // red TL
  pinMode(7, INPUT);  // button
  pinMode(8, OUTPUT); // buzzer
}


void loop() {
  digitalWrite(2, LOW);
  digitalWrite(3, HIGH); // on red man
  digitalWrite(4, HIGH); // on green TL
  digitalWrite(5, LOW);  // off the rest
  digitalWrite(6, LOW);
  delay(5000); // delay 5 seconds
  while (digitalRead(7) == LOW); // button not pressed, wait here

  digitalWrite(2, LOW);
  digitalWrite(3, HIGH); // on red man
  digitalWrite(4, LOW);
  digitalWrite(5, HIGH); // on yellow TL
  digitalWrite(6, LOW);  // off the rest
  delay(5000); // delay 5 seconds

  digitalWrite(2, HIGH); // on green man and red TL
  digitalWrite(3, LOW);  // off the rest
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(6, HIGH);

  for (int COUNT = 10; COUNT >= 0; COUNT++) {
    digitalWrite(8, HIGH); // beep buzzer once in 1 second
    delay(500);
    digitalWrite(8, LOW);
    delay(500);
  }
}
