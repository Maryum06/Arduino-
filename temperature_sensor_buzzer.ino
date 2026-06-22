#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

int buzzer = 8;


void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(buzzer, OUTPUT);
}


void loop() {
  float temp = dht.readTemperature();

  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" °C");

  if (temp > 30) {
    tone(buzzer, 1000);
  } 
  else {
    noTone(buzzer);
  }

  delay(2000);
}
  


