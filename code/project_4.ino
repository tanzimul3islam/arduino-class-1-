int potPin = A0;
int ledPin = 3;

void setup() {
    Serial.begin(9600);
    pinMode(potPin, INPUT);
    pinMode(ledPin, OUTPUT);
}

void loop() {
    // getting pot value
    int potVal = analogRead(potPin);

    Serial.print("Pot Value: ");
    Serial.println(potVal);

    // converting to LED value
    int ledVal = map(potVal, 0, 1023, 0, 255);

    analogWrite(ledPin, ledVal);

    delay(10);
}
