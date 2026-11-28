// Experiment 3B
// IR Sensor Interfacing with Arduino

const int irPin = 3;
const int ledPin = 8;

void setup() {

    Serial.begin(9600);

    // Configure sensor as input
    pinMode(irPin, INPUT);

    // Configure LED as output
    pinMode(ledPin, OUTPUT);

    digitalWrite(ledPin, LOW);

    Serial.println("IR Sensor Interfacing");
}

void loop() {

    // Read IR sensor output
    int sensorState = digitalRead(irPin);

    if (sensorState == LOW) {

        digitalWrite(ledPin, HIGH);

        Serial.println("Object Detected | LED ON");
    }
    else {

        digitalWrite(ledPin, LOW);

        Serial.println("No Object | LED OFF");
    }

    delay(200);
}


Expected output
IR Sensor Interfacing
No Object | LED OFF
No Object | LED OFF
Object Detected | LED ON
Object Detected | LED ON
No Object | LED OFF
