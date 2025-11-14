void setup() {
	pinMode(12, INPUT);
	pinMode(2, OUTPUT);
}

void loop() {
	if (digitalRead(12) == HIGH ) {
		digitalWrite(2, HIGH);
		delay(100);
		digitalWrite(2, LOW);
		delay(100);
	}
}