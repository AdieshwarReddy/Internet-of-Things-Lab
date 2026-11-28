// Experiment 6
// LCD Interfacing with Arduino and DHT11

#include <LiquidCrystal.h>
#include <DHT.h>

// Define DHT11 sensor
#define DHTPIN 7
#define DHTTYPE DHT11

// Create DHT sensor object
DHT dht(DHTPIN, DHTTYPE);

// LCD pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {

    // Initialize serial communication
    Serial.begin(9600);

    // Initialize LCD
    lcd.begin(16, 2);

    // Initialize DHT11 sensor
    dht.begin();

    // Display welcome message
    lcd.setCursor(0, 0);
    lcd.print("IoT Lab - Exp 6");

    lcd.setCursor(0, 1);
    lcd.print("LCD with DHT11");

    Serial.println("IoT Lab - Experiment 6");
    Serial.println("LCD and DHT11 Interfacing");

    delay(2000);

    lcd.clear();
}

void loop() {

    // Read temperature and humidity
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Check for invalid readings
    if (isnan(temperature) || isnan(humidity)) {

        lcd.clear();

        lcd.setCursor(0, 0);
        lcd.print("Sensor Error!");

        lcd.setCursor(0, 1);
        lcd.print("Check Connection");

        Serial.println("Failed to read DHT11!");

        delay(2000);

        return;
    }

    // Display temperature on first row
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temperature, 1);
    lcd.write((uint8_t)223);
    lcd.print("C   ");

    // Display humidity on second row
    lcd.setCursor(0, 1);
    lcd.print("Humidity: ");
    lcd.print(humidity, 1);
    lcd.print("% ");

    // Display readings on Serial Monitor
    Serial.print("Temperature: ");
    Serial.print(temperature, 1);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity, 1);
    Serial.println(" %");

    Serial.println("-------------------------");

    // Wait before next reading
    delay(2000);
}



Serial Monitor output
IoT Lab - Experiment 6
LCD and DHT11 Interfacing
Temperature: 28.0 C
Humidity: 65.0 %
-------------------------
Temperature: 29.0 C
Humidity: 64.0 %
-------------------------
Temperature: 30.0 C
Humidity: 62.0 %
-------------------------
