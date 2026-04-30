#include <ESP32Servo.h>

#define SERVO_PIN 47

Servo garra;

void setup() {
  Serial.begin(115200);
  
  ESP32PWM::allocateTimer(0);
  ESP32PWM::allocateTimer(1);
  ESP32PWM::allocateTimer(2);
  ESP32PWM::allocateTimer(3);

  garra.setPeriodHertz(50);
  garra.attach(SERVO_PIN, 600, 2400); // S3003

  // CÓDIGO FUNCIONANDO QUE AO RODAR FECHA A GARRA E DEPOIS DE 10 SEG ABRE  
  garra.write(0);   

  delay(10000);

  garra.write(100);
  Serial.println("Pronto.");
}

void loop() {}