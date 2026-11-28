// Experiment 2
// LED and Buzzer Interfacing with Arduino

const int ledPin = 8;
const int buzzerPin = 9;

void setup() {

    // Initialize serial communication
    Serial.begin(9600);

    // Configure LED and buzzer pins
    pinMode(ledPin, OUTPUT);
    pinMode(buzzerPin, OUTPUT);

    // Initially turn OFF both devices
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);

    Serial.println("IoT Lab - Experiment 2");
    Serial.println("LED and Buzzer Interfacing");
}

void loop() {

    // Turn OFF LED and buzzer
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);

    Serial.println("LED OFF | Buzzer OFF");

    // Wait for two seconds
    delay(2000);

    // Turn ON LED and buzzer
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzerPin, HIGH);

    Serial.println("LED ON | Buzzer ON");

    // Wait for one second
    delay(1000);
}


Expected output
Serial Monitor output:
IoT Lab - Experiment 2
LED and Buzzer Interfacing
LED OFF | Buzzer OFF
LED ON | Buzzer ON
LED OFF | Buzzer OFF
LED ON | Buzzer ON
LED OFF | Buzzer OFF
LED ON | Buzzer ON
