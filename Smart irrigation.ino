#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD Address
LiquidCrystal_I2C lcd(0x27,16,2);

const int sensorPin = A0;
const int relayPin = 7;

int moistureValue;
int moisturePercent;

int dryValue = 300;
int wetValue = 850;

int threshold = 40;

void setup()
{
  Serial.begin(9600);

  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0,0);
  lcd.print("SMART FARM");

  lcd.setCursor(0,1);
  lcd.print("Initializing");

  delay(2000);
  lcd.clear();
}

void loop()
{
  moistureValue = analogRead(sensorPin);

  moisturePercent = map(moistureValue, dryValue, wetValue, 0, 100);
  moisturePercent = constrain(moisturePercent,0,100);

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Moisture:");
  lcd.print(moisturePercent);
  lcd.print("%");

  if(moisturePercent < threshold)
  {
      digitalWrite(relayPin, LOW);

      lcd.setCursor(0,1);
      lcd.print("Pump: ON");
  }
  else
  {
      digitalWrite(relayPin, HIGH);

      lcd.setCursor(0,1);
      lcd.print("Pump: OFF");
  }

  Serial.print("Moisture = ");
  Serial.print(moisturePercent);
  Serial.println("%");

  delay(1000);
}