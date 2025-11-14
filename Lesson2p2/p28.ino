void setup() {
	pinMode(8, OUTPUT);
	pinMode(7, INPUT);
	pinMode(4, OUTPUT);
	Serial.begin(9600);
}

void loop() {
	int cm = 0;
	digitalWrite(8, HIGH);
	delayMicroseconds(10);
	digitalWrite(8, LOW);

	while(digitalRead(7) == LOW);
	while ((digitalRead(7) == HIGH) && (cm < 200)) {
		delayMicroseconds(58);
		++cm;
	}

	if (cm >= 200) {
		Serial.println("No Obstacle within 2m");
	} else {
		Serial.println(cm);
		digitalWrite(4, HIGH);
		delay(100);
		digitalWrite(4, LOW);
		delay(100);
	}
	delay(500);
}