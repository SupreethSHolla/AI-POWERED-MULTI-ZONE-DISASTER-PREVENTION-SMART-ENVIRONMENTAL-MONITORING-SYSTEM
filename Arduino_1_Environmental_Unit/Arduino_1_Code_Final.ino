// =====================================================
// ARDUINO 1 - ENVIRONMENTAL SAFETY UNIT
// Smoke + Flame Monitoring System
// LCD + Buzzer + ESP32 Communication
// =====================================================

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// =====================================================
// LCD SETUP
// =====================================================

LiquidCrystal_I2C lcd(0x27, 16, 2);

// =====================================================
// PIN DEFINITIONS
// =====================================================

// MQ-2 Smoke Sensor
const int smokePin = A0;

// Flame Sensor
const int flamePin = 2;

// Buzzer
const int buzzerPin = 8;

// Smoke Threshold
int smokeThreshold = 300;

// =====================================================

void setup()
{
  // Serial Communication to ESP32
  Serial.begin(9600);

  // LCD Initialization
  lcd.init();
  lcd.backlight();

  // Pin Modes
  pinMode(flamePin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  // Startup Message
  lcd.setCursor(0, 0);
  lcd.print("SMART SAFETY");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM READY");

  delay(3000);

  lcd.clear();
}

// =====================================================

void loop()
{
  // Read Sensors
  int smokeValue = analogRead(smokePin);

  int flameDetected = digitalRead(flamePin);

  // =================================================
  // SERIAL MONITOR
  // =================================================

  Serial.print("Smoke Value: ");
  Serial.println(smokeValue);

  // =================================================
  // LCD DISPLAY
  // =================================================

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Smoke:");
  lcd.print(smokeValue);

  // =================================================
  // FIRE DETECTED
  // =================================================

  if (flameDetected == LOW)
  {
    digitalWrite(buzzerPin, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("FIRE ALERT!");

    // Send to ESP32
    Serial.println("FIRE");

    delay(1000);
  }

  // =================================================
  // SMOKE ALERT
  // =================================================

  else if (smokeValue > smokeThreshold)
  {
    digitalWrite(buzzerPin, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("SMOKE ALERT");

    // Send to ESP32
    Serial.println("SMOKE");

    delay(1000);
  }

  // =================================================
  // SAFE CONDITION
  // =================================================

  else
  {
    digitalWrite(buzzerPin, LOW);

    lcd.setCursor(0, 1);
    lcd.print("STATUS SAFE");

    // Send to ESP32
    Serial.println("SAFE");

    delay(1000);
  }
}