void setup() {
	pinMode(9, OUTPUT);
}

void loop() {
	for (int i = 0; i < 30; ++i) {
		digitalWrite(9, HIGH);
		delayMicroseconds(600);
		digitalWrite(9, LOW);
		delayMicroseconds(400);
		delay(19);
	}
	delay(1000);
	for (int i = 0; i < 30; ++i) {
		digitalWrite(9, HIGH);
		delayMicroseconds(400);
		delay(2);
		digitalWrite(9, LOW);
		delayMicroseconds(600);
		delay(17)
	}
	delay(1000);
}