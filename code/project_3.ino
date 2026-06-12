int potPin = A0;

void setup() {
    Serial.begin(9600);
    pinMode(potPin, INPUT);
}

void loop() {
    int potVal = analogRead(potPin);

    Serial.print("Pot Value: ");
    Serial.println(potVal);

    delay(10);
}
