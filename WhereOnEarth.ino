#include <Arduino.h>
#include "WOETimer.h"

#define LILIGO_TCALL_A7670E

// Are we running on an ESP32 Wrover Module?
#if defined(LILIGO_TCALL_A7670E)
    #define LED_BUILTIN 12
#endif

/**
 *  Global Variables
 */

WOETimer gBlinkTimer = WOETimer(1000);
bool gBlinkState = false;

/**
 * Arduino Setup and Loop Functions
 */
void setup() {
    // Basic initialization
    Serial.begin(9600);
    pinMode(LED_BUILTIN, OUTPUT);
}

/**
 * Arduino Main Loop
 */
void loop() {
  Serial.println("alive");

  // Blink the LED
  //if(gBlinkTimer.hasElapsed()) {
    gBlinkState = gBlinkState?false:true;
    digitalWrite(LED_BUILTIN, gBlinkState?HIGH:LOW);

    digitalWrite(LED_BUILTIN, HIGH);
    delay(100);
    digitalWrite(LED_BUILTIN, LOW);
  //}
  delay(100);
}
