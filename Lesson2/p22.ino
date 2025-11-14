void setup() {
	pinMode(13, OUTPUT);
	pinMode(12, OUTPUT);
}

void loop() {
	int val = analogRead(A3);
	if(val > 700) {
		digitalWrite(13 LOW);
		digitalWrite(12, LOW);
	} else if (val > 300) {
		digitalWrite(13, HIGH);
		digitalWrite(12, LOW);
	} else {
		digitalWrite(13, HIGH);
		digitalWrite(12, HIGH);
	}
	delay(1000);
	digitalWrite(13, LOW);
	delay(1000);
}