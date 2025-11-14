void setup() {
	pinMode(2, OUTPUT);
	Serial.begin(9600);
}

void loop() {
	int value = analogRead(A0);
	Serial.println(value);
	if (value < 500) {
		digitalWrite(2, HIGH);
	} else {
		digitalWrite(2, LOW);
	}
	delay(100);
}