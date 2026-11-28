// Experiment 1
// Familiarization with Arduino and ESP8266
//This program supports both Arduino UNO and ESP8266 NodeMCU, accounting for the difference in their typical built-in LED logic.


#if defined(ESP8266)

const int LED_ON = LOW;
const int LED_OFF = HIGH;

#else

const int LED_ON = HIGH;
const int LED_OFF = LOW;

#endif

void setup() {

    // Initialize serial communication
    Serial.begin(9600);

    // Configure built-in LED
    pinMode(LED_BUILTIN, OUTPUT);

    digitalWrite(LED_BUILTIN, LED_OFF);

    delay(1000);

    Serial.println("IoT Lab - Experiment 1");

#if defined(ESP8266)

    Serial.println("Board: ESP8266 NodeMCU");

#else

    Serial.println("Board: Arduino UNO");

#endif

    Serial.println("Board initialized successfully.");
    Serial.println("Starting LED test...");
}

void loop() {

    // Turn ON built-in LED
    digitalWrite(LED_BUILTIN, LED_ON);

    Serial.println("LED ON");

    delay(1000);

    // Turn OFF built-in LED
    digitalWrite(LED_BUILTIN, LED_OFF);

    Serial.println("LED OFF");

    delay(1000);
}
