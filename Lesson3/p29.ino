void setup() {
	pinMode(2, OUTPUT);
	Serial.begin(9600);
}

void loop() {
	unsigned int value = analogRead(A0);
	Serial.println(value);

	float voltage = value * 5000.0/1023.0;
	Serial.println(voltage);

	if (voltage > 500) {
		unsigned int temperature = (voltage - 500.0) / 10.0;
		Serial.println(temperature);

		if (temperature > 35) {
			digitalWrite(2, HIGH);
			delay(100);
			digitalWrite(2, LOW);
			delay(100);
		}
	} else {
		Serial.println("below 0 deg Celsius");
	}
	Serial.println("----------");
	delay(2000);
}