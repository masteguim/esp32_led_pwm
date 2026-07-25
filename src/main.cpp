#include <Arduino.h>

const int led = 2;

//PWM
const int canal = 0;
const int freq = 5000;
const int resol = 8;

void setup() {
  // configura PWM
  ledcSetup(canal, freq, resol);

  // canal ao PWM
  ledcAttachPin(led, canal);
}

void loop() {
  // aumenta o brilho
  for (int cicloluz = 0; cicloluz <= 255; cicloluz++) {
    ledcWrite(canal, cicloluz);
    delay(15);
  }

  // diminui o brilho
  for (int cicloluz = 255; cicloluz >= 0; cicloluz--) {
    ledcWrite(canal, cicloluz);
    delay(15);
  }
}