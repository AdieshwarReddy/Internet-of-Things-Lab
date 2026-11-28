// Experiment 4
// DHT11 Temperature and Humidity Sensor

#include <DHT.h>

// Define sensor data pin
#define DHTPIN 2

// Define sensor type
#define DHTTYPE DHT11

// Create DHT sensor object
DHT dht(DHTPIN, DHTTYPE);

void setup() {

    // Initialize serial communication
    Serial.begin(9600);

    // Initialize DHT11 sensor
    dht.begin();

    Serial.println("IoT Lab - Experiment 4");
    Serial.println("DHT11 Sensor Interfacing");
    Serial.println("-------------------------");
}

void loop() {

    // Wait before reading sensor
    delay(2000);

    // Read humidity
    float humidity = dht.readHumidity();

    // Read temperature in Celsius
    float temperature = dht.readTemperature();

    // Check whether readings are valid
    if (isnan(humidity) || isnan(temperature)) {

        Serial.println("Failed to read from DHT11 sensor!");

        return;
    }

    // Convert Celsius to Fahrenheit
    float fahrenheit = (temperature * 9.0 / 5.0) + 32.0;

    // Display temperature in Celsius
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    // Display temperature in Fahrenheit
    Serial.print("Temperature: ");
    Serial.print(fahrenheit);
    Serial.println(" F");

    // Display humidity
    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.println("-------------------------");
}
