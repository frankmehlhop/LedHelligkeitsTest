#include "Arduino.h"
#include <FastLED.h>
#define NUM_LEDS 143
#define DATA_PIN 2
CRGB leds[NUM_LEDS];

void setup() 
{
  FastLED.addLeds<WS2812B, DATA_PIN, RGB>(leds, NUM_LEDS);
  FastLED.setBrightness(128);
  Serial.begin(115200);  // Initialisiere serielle Verbindung
}

void loop() 
{
  for(int i = 0; i < NUM_LEDS; i++)
  {
    leds[i] = CRGB(100,100,30);
    FastLED.show();
    delay(50);
  }
  delay(50);
  for(int i = 0; i < NUM_LEDS; i++)
  {
    leds[i] = CRGB::Black;
    FastLED.show();
    delay(50);
  }
}