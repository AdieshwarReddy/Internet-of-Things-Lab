// Experiment 5
// Motor Control Using Relay and Push Button

const int buttonPin = 2;
const int relayPin = 8;

// Active-LOW relay module
const int RELAY_ON = LOW;
const int RELAY_OFF = HIGH;

void setup() {

    // Initialize serial communication
    Serial.begin(9600);

    // Configure push button
    pinMode(buttonPin, INPUT_PULLUP);

    // Set relay to OFF before enabling output
    digitalWrite(relayPin, RELAY_OFF);
    pinMode(relayPin, OUTPUT);

    Serial.println("IoT Lab - Experiment 5");
    Serial.println("Motor Control Using Relay");
    Serial.println("-------------------------");
}

void loop() {

    // Read push button state
    int buttonState = digitalRead(buttonPin);

    if (buttonState == LOW) {

        // Activate relay
        digitalWrite(relayPin, RELAY_ON);

        Serial.println("Button Pressed | Relay ON | Motor ON");
    }
    else {

        // Deactivate relay
        digitalWrite(relayPin, RELAY_OFF);

        Serial.println("Button Released | Relay OFF | Motor OFF");
    }

    delay(200);
}
