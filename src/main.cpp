#include "Arduino.h"
#include "U8g2lib.h"

/*
#ifdef U8X8_HAVE_HW_SPI
#include <SPI.h>
#endif
#ifdef U8X8_HAVE_HW_I2C
#include <Wire.h>
#endif
*/

U8G2_SSD1306_128X64_ALT0_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

void setup()
{
  u8g2.begin();
}

void loop()
{
  int temperature = 28; //standin value
  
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