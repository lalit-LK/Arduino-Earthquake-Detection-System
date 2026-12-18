#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define VIBRATION_SENSOR_PIN 2
#define GREEN_LED_PIN 3
#define RED_LED_PIN 4
#define BUZZER_PIN 5

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(VIBRATION_SENSOR_PIN, INPUT);
  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  lcd.begin(16, 2);
  lcd.backlight();

  digitalWrite(GREEN_LED_PIN, HIGH);
  digitalWrite(RED_LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  lcd.setCursor(0, 0);
  lcd.print("No quakes detected");
}

void loop() {
  int vibration = digitalRead(VIBRATION_SENSOR_PIN);

  if (vibration == HIGH) {
    digitalWrite(GREEN_LED_PIN, LOW);
    digitalWrite(RED_LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Detected Quakes");

    delay(5000);

    digitalWrite(RED_LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(GREEN_LED_PIN, HIGH);

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("No quakes detected");
  }
}
