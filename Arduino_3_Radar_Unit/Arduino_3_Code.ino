#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

// =====================================================
// LCD SETUP
// =====================================================

LiquidCrystal_I2C lcd(0x27, 16, 2);

// =====================================================
// PIN DEFINITIONS
// =====================================================

// Ultrasonic Sensor
const int trigPin = 5;
const int echoPin = 6;

// Servo Motor
const int servoPin = 9;

// =====================================================
// SERVO OBJECT
// =====================================================

Servo scanServo;

// =====================================================
// VARIABLES
// =====================================================

long duration;
int distance;

// =====================================================

void setup()
{
  // Serial Monitor
  Serial.begin(9600);

  // LCD Setup
  lcd.init();
  lcd.backlight();

  // Ultrasonic Pins
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Servo Setup
  scanServo.attach(servoPin);

  // Initial Position
  scanServo.write(0);

  // Startup Message
  lcd.setCursor(0, 0);
  lcd.print("SMART RADAR");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM READY");

  delay(2000);

  lcd.clear();
}

// =====================================================
// DISTANCE FUNCTION
// =====================================================

int getDistance()
{
  // Clear Trigger
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send Pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read Echo
  duration = pulseIn(echoPin, HIGH);

  // Calculate Distance
  distance = duration * 0.034 / 2;

  return distance;
}

// =====================================================

void loop()
{
  // =================================================
  // SWEEP 0° TO 180°
  // =================================================

  for (int angle = 0; angle <= 180; angle++)
  {
    scanServo.write(angle);

    delay(15);

    distance = getDistance();

    // Serial Monitor
    Serial.print("Angle: ");
    Serial.print(angle);

    Serial.print("  Distance: ");
    Serial.print(distance);

    Serial.println(" cm");

    // =============================================
    // OBSTACLE DETECTED
    // =============================================

    if (distance <= 20)
    {
      // Stop Servo at Detection Point
      scanServo.write(angle);

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("OBSTACLE!");

      lcd.setCursor(0, 1);
      lcd.print(distance);
      lcd.print("cm @");
      lcd.print(angle);
      lcd.print((char)223);

      Serial.println("OBSTACLE DETECTED!");

      // =========================================
      // WAIT UNTIL OBSTACLE REMOVED
      // =========================================

      while (distance <= 20)
      {
        distance = getDistance();

        Serial.print("Waiting... Distance: ");
        Serial.println(distance);

        delay(300);
      }

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("AREA CLEAR");

      lcd.setCursor(0, 1);
      lcd.print("RESUMING...");

      delay(1000);
    }

    // =============================================
    // NORMAL SCANNING
    // =============================================

    else
    {
      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("SCANNING...");

      lcd.setCursor(0, 1);
      lcd.print("Dist:");
      lcd.print(distance);
      lcd.print(" cm");
    }
  }

  // =================================================
  // SWEEP 180° TO 0°
  // =================================================

  for (int angle = 180; angle >= 0; angle--)
  {
    scanServo.write(angle);

    delay(15);

    distance = getDistance();

    // Serial Monitor
    Serial.print("Angle: ");
    Serial.print(angle);

    Serial.print("  Distance: ");
    Serial.print(distance);

    Serial.println(" cm");

    // =============================================
    // OBSTACLE DETECTED
    // =============================================

    if (distance <= 20)
    {
      // Stop Servo
      scanServo.write(angle);

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("OBSTACLE!");

      lcd.setCursor(0, 1);
      lcd.print(distance);
      lcd.print("cm @");
      lcd.print(angle);
      lcd.print((char)223);

      Serial.println("OBSTACLE DETECTED!");

      // =========================================
      // WAIT UNTIL OBSTACLE REMOVED
      // =========================================

      while (distance <= 20)
      {
        distance = getDistance();

        Serial.print("Waiting... Distance: ");
        Serial.println(distance);

        delay(300);
      }

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("AREA CLEAR");

      lcd.setCursor(0, 1);
      lcd.print("RESUMING...");

      delay(1000);
    }

    // =============================================
    // NORMAL SCANNING
    // =============================================

    else
    {
      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("SCANNING...");

      lcd.setCursor(0, 1);
      lcd.print("Dist:");
      lcd.print(distance);
      lcd.print(" cm");
    }
  }
}