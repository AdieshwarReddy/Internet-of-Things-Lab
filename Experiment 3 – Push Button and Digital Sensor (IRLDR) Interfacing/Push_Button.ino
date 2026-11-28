// Experiment 3A
// Push Button Interfacing with Arduino

const int buttonPin = 2;
const int ledPin = 8;

void setup() {

    Serial.begin(9600);

    // Enable internal pull-up resistor
    pinMode(buttonPin, INPUT_PULLUP);

    // Configure LED as output
    pinMode(ledPin, OUTPUT);

    digitalWrite(ledPin, LOW);

    Serial.println("Push Button Interfacing");
}

void loop() {

    // Read push button state
    int buttonState = digitalRead(buttonPin);

    if (buttonState == LOW) {

        digitalWrite(ledPin, HIGH);

        Serial.println("Button Pressed | LED ON");
    }
    else {

        digitalWrite(ledPin, LOW);

        Serial.println("Button Released | LED OFF");
    }

    delay(200);
}


Expected output
Push Button Interfacing
Button Released | LED OFF
Button Released | LED OFF
Button Pressed | LED ON
Button Pressed | LED ON
Button Released | LED OFF
