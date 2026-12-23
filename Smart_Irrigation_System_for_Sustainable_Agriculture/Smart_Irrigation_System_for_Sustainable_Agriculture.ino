
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD address and dimensions
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pin declarations
int soilSensor = 2;
int relay = 3;
int redLED = 4;
int greenLED = 5;

// Sensor digital reading
int soilStatus;

void setup()
{
  // Set pin modes
  pinMode(soilSensor, INPUT);
  pinMode(relay, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  // Initial condition
  digitalWrite(relay, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);

  lcd.setCursor(0, 0);
  lcd.print("SMART IRRIGATION");
  lcd.setCursor(0, 1);
  lcd.print("System Starting");

  delay(2000);
  lcd.clear();
}

void loop()
{
  // Read digital output from soil sensor
  soilStatus = digitalRead(soilSensor);

  if (soilStatus == HIGH)
  {
    // Soil is dry
    digitalWrite(relay, HIGH);
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    lcd.setCursor(0, 0);
    lcd.print("Soil: DRY       ");

    lcd.setCursor(0, 1);
    lcd.print("Pump: ON        ");
  }
  else
  {
    // Soil is wet
    digitalWrite(relay, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);

    lcd.setCursor(0, 0);
    lcd.print("Soil: WET       ");

    lcd.setCursor(0, 1);
    lcd.print("Pump: OFF       ");
  }

  delay(1000);
}
