#include "Arduino.h"
#include "U8g2lib.h"
#include "DHT.h"

#define DHTPIN 3
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
U8G2_SSD1306_128X64_ALT0_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

void setup()
{
  u8g2.begin();
  dht.begin();
}

void loop()
{
  float temperature = dht.readTemperature(); 
  
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_helvR24_tf); // Adobe X11 license
  u8g2.setCursor(0,30);
  u8g2.print(temperature);
  u8g2.print(" "); //inserting degrees symbol
  u8g2.write(0xB0);
  u8g2.print("C");
  u8g2.sendBuffer();
  delay(1000); 
}