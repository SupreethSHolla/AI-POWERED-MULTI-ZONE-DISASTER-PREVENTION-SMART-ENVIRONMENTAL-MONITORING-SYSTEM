#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// =====================================================
// LCD SETUP
// =====================================================

// Change 0x27 to 0x3F if LCD does not work
LiquidCrystal_I2C lcd(0x27, 16, 2);

// =====================================================
// PIN DEFINITIONS
// =====================================================

// IR Sensor Pin
const int irPin = 3;

// Buzzer Pin
const int buzzerPin = 12;

// Store Previous Sensor State
int previousState = LOW;

// =====================================================

void setup()
{
  // Serial Monitor
  Serial.begin(9600);

  // LCD Initialization
  lcd.init();
  lcd.backlight();

  // Pin Modes
  pinMode(irPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  // Startup Message
  lcd.setCursor(0, 0);
  lcd.print("SECURITY UNIT");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM READY");

  delay(2000);

  lcd.clear();

  // Initial Safe Display
  lcd.setCursor(0, 0);
  lcd.print("AREA SECURE");

  lcd.setCursor(0, 1);
  lcd.print("NO INTRUSION");
}

// =====================================================

void loop()
{
  // Read IR Sensor
  int intrusion = digitalRead(irPin);

  // Serial Monitor Output
  Serial.print("IR Sensor Value: ");
  Serial.println(intrusion);

  // =================================================
  // UPDATE ONLY WHEN SENSOR STATE CHANGES
  // =================================================

  if (intrusion != previousState)
  {
    lcd.clear();

    // =============================================
    // OBJECT DETECTED
    // =============================================

    if (intrusion == HIGH)
    {
      // Buzzer ON
      tone(buzzerPin, 1000);

      // LCD Display
      lcd.setCursor(0, 0);
      lcd.print("INTRUSION!");

      lcd.setCursor(0, 1);
      lcd.print("OBJECT FOUND");

      // Serial Monitor
      Serial.println("INTRUDER DETECTED!");
    }

    // =============================================
    // NO OBJECT DETECTED
    // =============================================

    else
    {
      // Buzzer OFF
      noTone(buzzerPin);

      // LCD Display
      lcd.setCursor(0, 0);
      lcd.print("AREA SECURE");

      lcd.setCursor(0, 1);
      lcd.print("NO INTRUSION");

      // Serial Monitor
      Serial.println("SAFE");
    }

    // Save Current State
    previousState = intrusion;
  }

  delay(200);
}