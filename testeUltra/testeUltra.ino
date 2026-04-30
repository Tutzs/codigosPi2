// TESTE: Sensor Ultrassônico HC-SR04
// Monitora distância no Serial Monitor

#define TRIG_PIN  6
#define ECHO_PIN  7

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  Serial.println("=== TESTE HC-SR04 ===");
}

void loop() {
  // Dispara pulso
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Lê eco
  long duracao = pulseIn(ECHO_PIN, HIGH, 30000); // timeout 30ms
  float distancia_cm = duracao * 0.0343 / 2.0;

  if (duracao == 0) {
    Serial.println("Sem objeto detectado (fora de alcance)");
  } else {
    Serial.print("Distancia: ");
    Serial.print(distancia_cm);
    Serial.println(" cm");
  }

  delay(500);
}

// TESTE: Sensor Ultrassônico HC-SR04 — FreeRTOS
// #include "freertos/FreeRTOS.h"
// #include "freertos/task.h"

// #define TRIG_PIN  6
// #define ECHO_PIN  7

// // Task de leitura do ultrassônico
// void taskUltrassonico(void *pvParameters) {
//   while (true) {
//     // Dispara pulso
//     digitalWrite(TRIG_PIN, LOW);
//     delayMicroseconds(2);
//     digitalWrite(TRIG_PIN, HIGH);
//     delayMicroseconds(10);
//     digitalWrite(TRIG_PIN, LOW);

//     // Lê eco
//     long duracao = pulseIn(ECHO_PIN, HIGH, 30000);
//     float distancia_cm = duracao * 0.0343 / 2.0;

//     if (duracao == 0) {
//       Serial.println("[US] Sem objeto detectado (fora de alcance)");
//     } else {
//       Serial.print("[US] Distancia: ");
//       Serial.print(distancia_cm);
//       Serial.println(" cm");
//     }

//     vTaskDelay(pdMS_TO_TICKS(500)); // substitui delay()
//   }
// }

// void setup() {
//   Serial.begin(115200);
//   pinMode(TRIG_PIN, OUTPUT);
//   pinMode(ECHO_PIN, INPUT);
//   Serial.println("=== TESTE HC-SR04 — FreeRTOS ===");

//   xTaskCreate(
//     taskUltrassonico,   // função da task
//     "TaskUltrassonico", // nome (debug)
//     2048,               // stack em bytes
//     NULL,               // parâmetros
//     1,                  // prioridade
//     NULL                // handle (não precisamos guardar)
//   );
// }

// void loop() {
//   // Vazio — FreeRTOS assume o controle
//   vTaskDelay(pdMS_TO_TICKS(1000));
// }