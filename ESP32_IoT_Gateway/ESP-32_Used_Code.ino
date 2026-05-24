#define BLYNK_TEMPLATE_ID "TMPL3xDmxHGNe"
#define BLYNK_TEMPLATE_NAME "Smart Disaster System"
#define BLYNK_AUTH_TOKEN "dteePNddIecmgxWhFB5klm4rz1LR9ff9"

// =====================================================

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// =====================================================
// WIFI DETAILS
// =====================================================

char ssid[] = "Holla POCO M4 5G";
char pass[] = "Holla@4177";

// =====================================================
// UART COMMUNICATION
// =====================================================

// RX2 = GPIO16
// TX2 = GPIO17

HardwareSerial mySerial(2);

// =====================================================
// BLYNK VIRTUAL PINS
// =====================================================

// V0 = Fire Alert
// V1 = Smoke Alert
// V2 = System Status

// =====================================================

void setup()
{
  // Serial Monitor
  Serial.begin(115200);

  // UART Setup
  mySerial.begin(9600, SERIAL_8N1, 16, 17);

  // Connect to Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  Serial.println("================================");
  Serial.println("SMART DISASTER SYSTEM STARTED");
  Serial.println("ESP32 CLOUD ACTIVE");
  Serial.println("================================");
}

// =====================================================

void loop()
{
  Blynk.run();

  // =============================================
  // RECEIVE DATA FROM ARDUINO
  // =============================================

  if (mySerial.available())
  {
    String data = mySerial.readStringUntil('\n');

    data.trim();

    Serial.print("Received: ");
    Serial.println(data);

    // =========================================
    // FIRE ALERT
    // =========================================

    if (data == "FIRE")
    {
      Blynk.virtualWrite(V0, 1);

      Blynk.virtualWrite(V1, 0);

      Blynk.virtualWrite(V2, "FIRE DETECTED");

      Serial.println("FIRE ALERT SENT");
    }

    // =========================================
    // SMOKE ALERT
    // =========================================

    else if (data == "SMOKE")
    {
      Blynk.virtualWrite(V0, 0);

      Blynk.virtualWrite(V1, 1);

      Blynk.virtualWrite(V2, "SMOKE DETECTED");

      Serial.println("SMOKE ALERT SENT");
    }

    // =========================================
    // SAFE CONDITION
    // =========================================

    else if (data == "SAFE")
    {
      Blynk.virtualWrite(V0, 0);

      Blynk.virtualWrite(V1, 0);

      Blynk.virtualWrite(V2, "SYSTEM SAFE");

      Serial.println("SAFE STATUS SENT");
    }
  }
}