// Experiment 9
// Upload Temperature and Humidity to ThingSpeak

#include <ESP8266WiFi.h>
#include <ThingSpeak.h>
#include <DHT.h>

// Wi-Fi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// ThingSpeak credentials
unsigned long channelID = 123456;
const char* writeAPIKey = "YOUR_WRITE_API_KEY";

// Define DHT11 sensor
#define DHTPIN D2
#define DHTTYPE DHT11

// Create sensor object
DHT dht(DHTPIN, DHTTYPE);

// Create Wi-Fi client
WiFiClient client;

// Function to connect to Wi-Fi
void connectWiFi() {

    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);

    Serial.print("Connecting to Wi-Fi");

    while (WiFi.status() != WL_CONNECTED) {

        delay(500);
        Serial.print(".");
    }

    Serial.println();
    Serial.println("Wi-Fi Connected!");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
}

void setup() {

    // Initialize serial communication
    Serial.begin(115200);

    // Initialize DHT11 sensor
    dht.begin();

    Serial.println("IoT Lab - Experiment 9");
    Serial.println("ThingSpeak Data Upload");
    Serial.println("-------------------------");

    // Connect to Wi-Fi
    connectWiFi();

    // Initialize ThingSpeak
    ThingSpeak.begin(client);

    delay(2000);
}

void loop() {

    // Reconnect if Wi-Fi is disconnected
    if (WiFi.status() != WL_CONNECTED) {

        connectWiFi();
    }

    // Read temperature and humidity
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Check for invalid readings
    if (isnan(temperature) || isnan(humidity)) {

        Serial.println("Failed to read DHT11!");

        delay(2000);

        return;
    }

    // Display sensor readings
    Serial.print("Temperature: ");
    Serial.print(temperature, 1);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity, 1);
    Serial.println(" %");

    // Assign values to ThingSpeak fields
    ThingSpeak.setField(1, temperature);
    ThingSpeak.setField(2, humidity);

    // Upload both fields to ThingSpeak
    int response = ThingSpeak.writeFields(
        channelID,
        writeAPIKey
    );

    // Check upload status
    if (response == 200) {

        Serial.println("Data uploaded successfully!");
    }
    else {

        Serial.print("Upload failed. Response code: ");
        Serial.println(response);
    }

    Serial.println("-------------------------");

    // Wait before next upload
    delay(20000);
}


Expected output
Serial Monitor output
IoT Lab - Experiment 9
ThingSpeak Data Upload
-------------------------
Connecting to Wi-Fi.....
Wi-Fi Connected!
IP Address: 192.168.1.105
Temperature: 28.0 C
Humidity: 65.0 %
Data uploaded successfully!
-------------------------
Temperature: 29.0 C
Humidity: 64.0 %
Data uploaded successfully!
-------------------------
Temperature: 30.0 C
Humidity: 62.0 %
Data uploaded successfully!
