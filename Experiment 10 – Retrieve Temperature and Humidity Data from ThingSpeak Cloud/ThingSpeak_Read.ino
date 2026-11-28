// Experiment 10
// Retrieve Temperature and Humidity from ThingSpeak

#include <ESP8266WiFi.h>
#include <ThingSpeak.h>

// Wi-Fi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// ThingSpeak credentials
unsigned long channelID = 123456;
const char* readAPIKey = "YOUR_READ_API_KEY";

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

    Serial.println("IoT Lab - Experiment 10");
    Serial.println("ThingSpeak Data Retrieval");
    Serial.println("-------------------------");

    // Connect to Wi-Fi
    connectWiFi();

    // Initialize ThingSpeak
    ThingSpeak.begin(client);
}

void loop() {

    // Reconnect if Wi-Fi is disconnected
    if (WiFi.status() != WL_CONNECTED) {

        connectWiFi();
    }

    Serial.println("Retrieving data from ThingSpeak...");

    // Retrieve latest channel fields
    int response = ThingSpeak.readMultipleFields(
        channelID,
        readAPIKey
    );

    // Check response status
    if (response == 200) {

        // Check whether both fields contain data
        String tempData = ThingSpeak.getFieldAsString(1);
        String humData = ThingSpeak.getFieldAsString(2);

        if (tempData.length() == 0 ||
            humData.length() == 0) {

            Serial.println("Required field data is missing.");
        }
        else {

            // Retrieve temperature from Field 1
            float temperature =
                ThingSpeak.getFieldAsFloat(1);

            // Retrieve humidity from Field 2
            float humidity =
                ThingSpeak.getFieldAsFloat(2);

            Serial.println("Data retrieved successfully!");

            Serial.print("Temperature: ");
            Serial.print(temperature, 1);
            Serial.println(" C");

            Serial.print("Humidity: ");
            Serial.print(humidity, 1);
            Serial.println(" %");
        }
    }
    else {

        Serial.print("Data retrieval failed. Response code: ");
        Serial.println(response);
    }

    Serial.println("-------------------------");

    // Wait before next retrieval
    delay(20000);
}
