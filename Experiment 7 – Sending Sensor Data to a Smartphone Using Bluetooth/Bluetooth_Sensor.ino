// Experiment 7
// Sending Sensor Data to Smartphone Using Bluetooth

#include <SoftwareSerial.h>
#include <DHT.h>

// Define DHT11 sensor
#define DHTPIN 2
#define DHTTYPE DHT11

// Create DHT sensor object
DHT dht(DHTPIN, DHTTYPE);

// Bluetooth communication pins
// Arduino RX = 10, Arduino TX = 11
SoftwareSerial bluetooth(10, 11);

void setup() {

    // Initialize hardware serial communication
    Serial.begin(9600);

    // Initialize Bluetooth serial communication
    bluetooth.begin(9600);

    // Initialize DHT11 sensor
    dht.begin();

    Serial.println("IoT Lab - Experiment 7");
    Serial.println("Bluetooth Sensor Data Transmission");
    Serial.println("-------------------------");

    bluetooth.println("Bluetooth Weather Monitoring");
}

void loop() {

    // Wait before reading sensor
    delay(2000);

    // Read temperature and humidity
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Check whether readings are valid
    if (isnan(temperature) || isnan(humidity)) {

        Serial.println("Failed to read DHT11!");

        bluetooth.println("Sensor Reading Error!");

        return;
    }

    // Display temperature on Serial Monitor
    Serial.print("Temperature: ");
    Serial.print(temperature, 1);
    Serial.println(" C");

    // Display humidity on Serial Monitor
    Serial.print("Humidity: ");
    Serial.print(humidity, 1);
    Serial.println(" %");

    Serial.println("-------------------------");

    // Send temperature through Bluetooth
    bluetooth.print("Temperature: ");
    bluetooth.print(temperature, 1);
    bluetooth.println(" C");

    // Send humidity through Bluetooth
    bluetooth.print("Humidity: ");
    bluetooth.print(humidity, 1);
    bluetooth.println(" %");

    bluetooth.println("-------------------------");
}
