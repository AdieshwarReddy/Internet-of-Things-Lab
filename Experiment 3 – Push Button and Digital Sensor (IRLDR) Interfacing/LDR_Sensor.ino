// Experiment 3C
// LDR Sensor Interfacing with Arduino

const int ldrPin = 4;
const int ledPin = 8;

// Assumed digital output during darkness
const int DARK_STATE = LOW;

void setup() {

    Serial.begin(9600);

    // Configure LDR sensor as input
    pinMode(ldrPin, INPUT);

    // Configure LED as output
    pinMode(ledPin, OUTPUT);

    digitalWrite(ledPin, LOW);

    Serial.println("LDR Sensor Interfacing");
}

void loop() {

    // Read digital output of LDR module
    int lightState = digitalRead(ldrPin);

    if (lightState == DARK_STATE) {

        digitalWrite(ledPin, HIGH);

        Serial.println("Darkness Detected | LED ON");
    }
    else {

        digitalWrite(ledPin, LOW);

        Serial.println("Light Detected | LED OFF");
    }

    delay(200);
}


Expected output
LDR Sensor Interfacing
Light Detected | LED OFF
Light Detected | LED OFF
Darkness Detected | LED ON
Darkness Detected | LED ON
Light Detected | LED OFF


