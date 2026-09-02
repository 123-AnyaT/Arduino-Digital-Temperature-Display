#include "Arduino.h"
#include "U8g2lib.h"
#include "DHT.h"

#define DHTTYPE DHT20

DHT dht(DHTTYPE);
U8G2_SSD1306_128X64_ALT0_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

int is_fahrenheit = true;

void setup()
{
  u8g2.begin();
  dht.begin();
}

void loop()
{
  // read temperature
  float temperature = dht.readTemperature(is_fahrenheit);
  
  // prepare to display on screen
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_helvR24_tf); // Adobe X11 license
  u8g2.setCursor(0,30);

  // display measured temperature
  u8g2.print(temperature);

  //inserting degrees symbol
  u8g2.print(" ");
  u8g2.write(0xB0);

  // choosing between unit to display
  if (is_fahrenheit == true) {
    u8g2.print("F");
  } else {
    u8g2.print("C");
  }

  // putting display on sceen
  u8g2.sendBuffer();

  delay(1000); 
}