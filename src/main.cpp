#include <Arduino.h>
#include <FastLED.h>
#include<MicroOscSlip.h>

MicroOscSlip<128> monOsc(&Serial);
#define MA_Lecture_BOUTON 39
#define MA_BROCHE_ANGLE 32
void setup() {
 pinMode( MA_Lecture_BOUTON , INPUT );
Serial.begin(115200);
pinMode(MA_BROCHE_ANGLE , INPUT);
Serial.begin(115200);
}

void loop() {
  int maLectureBouton = digitalRead( MA_Lecture_BOUTON );
 //Serial.print(MA_Lecture_BOUTON);
 monOsc.sendInt("/bouton" , maLectureBouton);
 int mabrocheAngle = digitalRead( MA_BROCHE_ANGLE);
 monOsc.sendInt("/angle" ,mabrocheAngle );
 delay(100);
}

