int buttonPin = 3;
int ledPin = 4;

void setup() {
    pinMode(buttonPin, INPUT);
    pinMode(ledPin, OUTPUT);
}

void loop() {
    bool buttonStatus;

    if (digitalRead(buttonPin) == HIGH)
        buttonStatus = 1;
    else
        buttonStatus = 0;

    digitalWrite(ledPin, buttonStatus);
    delay(10);
}
