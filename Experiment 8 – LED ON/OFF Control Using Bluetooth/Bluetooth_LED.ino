// Experiment 8
// LED ON/OFF Control Using Bluetooth

#include <SoftwareSerial.h>

// Arduino RX = 10, Arduino TX = 11
SoftwareSerial bluetooth(10, 11);

// Define LED pin
const int ledPin = 8;

// Variable to store received command
char command;

void setup() {

    // Initialize hardware serial communication
    Serial.begin(9600);

    // Initialize Bluetooth communication
    bluetooth.begin(9600);

    // Configure LED pin as output
    pinMode(ledPin, OUTPUT);

    // Initially turn OFF the LED
    digitalWrite(ledPin, LOW);

    Serial.println("IoT Lab - Experiment 8");
    Serial.println("Bluetooth LED Control");
    Serial.println("Send 1 to turn LED ON");
    Serial.println("Send 0 to turn LED OFF");
    Serial.println("-------------------------");
}

void loop() {

    // Check whether Bluetooth data is available
    if (bluetooth.available() > 0) {

        // Read received character
        command = bluetooth.read();

        // Ignore newline and carriage return
        if (command == '\n' || command == '\r') {
            return;
        }

        Serial.print("Received Command: ");
        Serial.println(command);

        if (command == '1') {

            // Turn ON the LED
            digitalWrite(ledPin, HIGH);

            Serial.println("LED ON");

            bluetooth.println("LED ON");
        }

        else if (command == '0') {

            // Turn OFF the LED
            digitalWrite(ledPin, LOW);

            Serial.println("LED OFF");

            bluetooth.println("LED OFF");
        }

        else {

            // Handle invalid commands
            Serial.println("Invalid Command");

            bluetooth.println("Invalid Command");
            bluetooth.println("Send 1 or 0");
        }

        Serial.println("-------------------------");
    }
}


Expected output
Arduino Serial Monitor
IoT Lab - Experiment 8
Bluetooth LED Control
Send 1 to turn LED ON
Send 0 to turn LED OFF
-------------------------
Received Command: 1
LED ON
-------------------------
Received Command: 0
LED OFF
-------------------------
Received Command: 5
Invalid Command
-------------------------
Received Command: 1
LED ON
-------------------------


Smartphone Bluetooth terminal
Sent: 1
Received: LED ON

Sent: 0
Received: LED OFF

Sent: 5
Received: Invalid Command
Received: Send 1 or 0


