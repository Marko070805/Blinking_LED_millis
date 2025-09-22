#include <arduino.h>
#define POTI_PIN A1



void setup()
{
  pinMode(12, OUTPUT);
  pinMode(POTI_PIN, INPUT);  
}

void loop()
{
  int potiValue;
  int blinkTime = map(potiValue, 0, 1023 ,50 , 1000);
  static bool ledState = LOW;
  static unsigned long previousMillis = 0; // static weil sie Ihren wert nicht verlieren darf
  unsigned long currentMillis = millis();
 
  potiValue = analogRead(POTI_PIN);
 
 
  if(currentMillis - previousMillis >= blinkTime/2)
  {
  previousMillis = currentMillis;
   
  if (ledState == LOW)
{
ledState = HIGH;  
    }
    else
    {
      ledState = LOW;
    }
   
    digitalWrite(12, ledState);
  }
}